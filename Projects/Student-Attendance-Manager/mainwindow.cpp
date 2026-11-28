#include"mainwindow.h"
#include"ui_mainwindow.h"
#include<QLineEdit>
#include<QIntValidator>
#include<QRegularExpressionValidator>
#include"appendstudent.h"
#include"apppendrecord.h"
#include"attendancemanager.h"
#include"globaldata.h"
#include<QMessageBox>
#include<QMenu>
#include<qpushbutton>
#include<QInputDialog>
#include<QTableWidget>
#include<QTableWidgetItem>
#include<QHeaderView>
#include<QVBoxLayout>
MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{ 
    ui->setupUi(this);
    this->setStyleSheet("QMainWindow{background-color:#F0F8F4;}");
    ui->label_9->setAlignment(Qt::AlignHCenter);
    manager.loadstudent();
    manager.loadrecord();
    manager.showstu();
    manager.showrec();
    manager.backupsave();
    connect(ui->actionload,&QAction::triggered,this,[=](){
        manager.loadstudent();
        manager.loadrecord();
        manager.showstu();
        manager.showrec();
        manager.backupsave();
    });
    connect(ui->actionsave,&QAction::triggered,this,[=](){
        manager.savestudent();
        manager.saverecord();
        manager.showstu();
        manager.showrec();
        manager.backupsave();
    });
    appendpage=new appendstudent(this);
    apprecpage=new apppendrecord(this);
    connect(ui->pushButton,&QPushButton::clicked,this,[=](){
        appendpage->exec();
    });
    connect(ui->pushButton_2,&QPushButton::clicked,this,[=](){
        apprecpage->exec();
    });
}

MainWindow::~MainWindow()
{
    delete ui;

}

void MainWindow::closeEvent(QCloseEvent *event){
    bool check=manager.savecheck();
    if(check==1){
        event->accept();
        return;
    }
    QMessageBox::StandardButton btn=QMessageBox::question(this,"退出提示","学生或考勤记录已修改是否保存？",QMessageBox::Save|QMessageBox::Discard|QMessageBox::Cancel);
    if(btn==QMessageBox::Save){
        manager.savestudent();
        manager.saverecord();
        manager.backupsave();
        event->accept();
    }
    else if(btn==QMessageBox::Discard){
        manager.backupsave();
        event->accept();
    }
    else{
        event->ignore();
    }
}

void MainWindow::on_pushButton_3_clicked()
{
    QInputDialog dlg(this);
    dlg.setWindowTitle("输入学号");
    dlg.setLabelText("请输入8位数字学号：");
    dlg.setTextEchoMode(QLineEdit::Normal);

    QLineEdit* edit = dlg.findChild<QLineEdit*>();
    if (edit)
    {
        edit->setPlaceholderText("请输入8位纯数字，例如：20250101");
        QRegularExpression reg("^[0-9]{0,8}$");
        edit->setValidator(new QRegularExpressionValidator(reg, edit));
    }

    if (dlg.exec() == QDialog::Accepted)
    {
        QString strNum = dlg.textValue();
        QRegularExpression checkReg("^[0-9]{8}$");
        if (!checkReg.match(strNum).hasMatch())
        {
            QMessageBox::warning(this,"警告","请输入八位学号！");
            return;
        }

        int id = strNum.toInt();

        // =========创建弹窗窗口=========
        QDialog* tableDialog = new QDialog(this);
        tableDialog->setWindowTitle(QString("学号%1 的缺勤记录").arg(strNum));
        tableDialog->resize(820,400);
        tableDialog->setMaximumHeight(650);
        tableDialog->setAttribute(Qt::WA_DeleteOnClose);

        QTableWidget* table = new QTableWidget(tableDialog);
        QStringList headers = {"时段","学号","姓名","日期","课程","缺勤类型","操作"};
        table->setColumnCount(headers.size());
        table->setHorizontalHeaderLabels(headers);
        table->setRowCount(0);

        QVBoxLayout* lay = new QVBoxLayout(tableDialog);
        lay->addWidget(table);

        table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
        table->horizontalHeader()->setSectionResizeMode(6, QHeaderView::Fixed);
        table->setColumnWidth(6, 140);

        // =========封装局部刷新函数（内部lambda）=========
        auto refreshTable = [=](){
            table->setRowCount(0);
            QVector<absentrecord> data=manager.getrecordbyid(id);
            std::sort(data.begin(), data.end(), [](const absentrecord& a, const absentrecord& b){
                return a.getdate() > b.getdate();
            });

            int row = 0;
            for(const auto& rec : std::as_const(data))
            {
                table->insertRow(row);

                auto item0 = new QTableWidgetItem(rec.getperiod_S());
                item0->setFlags(item0->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,0, item0);

                auto item1 = new QTableWidgetItem(QString::number(rec.getstuid()));
                item1->setFlags(item1->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,1, item1);

                auto item2 = new QTableWidgetItem(rec.getstuname());
                item2->setFlags(item2->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,2, item2);

                auto item3 = new QTableWidgetItem(rec.getdate());
                item3->setFlags(item3->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,3, item3);

                auto item4 = new QTableWidgetItem(rec.getclsname_S());
                item4->setFlags(item4->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,4, item4);

                auto item5 = new QTableWidgetItem(rec.gettype_S());
                item5->setFlags(item5->flags() & ~Qt::ItemIsEditable);
                table->setItem(row,5, item5);

                // =====操作单元格 编辑+删除按钮=====
                QWidget* widget = new QWidget();
                QHBoxLayout* btnLay = new QHBoxLayout(widget);
                btnLay->setContentsMargins(4,2,4,2);
                btnLay->setSpacing(6);

                QPushButton* btnEdit = new QPushButton("编辑");
                QPushButton* btnDel = new QPushButton("删除");
                btnEdit->setFixedWidth(60);
                btnDel->setFixedWidth(60);
                btnLay->addWidget(btnEdit);
                btnLay->addWidget(btnDel);
                table->setCellWidget(row,6, widget);

                absentrecord currentRec = rec;

                // =========编辑按钮=========
                connect(btnEdit, &QPushButton::clicked, tableDialog, [=](){
                    QString msg = QString("是否准备编辑\n学号：%1\n日期：%2")
                                      .arg(currentRec.getstuid())
                                      .arg(currentRec.getdate());
                    auto select0 = QMessageBox::question(tableDialog,"编辑",msg, QMessageBox::Yes,QMessageBox::No);
                    if(select0 != QMessageBox::Yes)
                        return;

                    apppendrecord *apprecpage=new apppendrecord(tableDialog);
                    // 回填学号姓名
                    apprecpage->fillstuinfo(currentRec.getstuid(), currentRec.getstuname());

                    connect(apprecpage,&apppendrecord::addsuccess, tableDialog, [=](){
                        manager.deletesinglerecord(currentRec);
                        refreshrecordtable(table);  //【重点】统一调用当前窗口内部refreshTable，不要refreshrecordtable
                    });
                    apprecpage->setAttribute(Qt::WA_DeleteOnClose);
                    apprecpage->exec();
                });

                // =========删除按钮=========
                connect(btnDel, &QPushButton::clicked, tableDialog, [=](){
                    QString msg = QString("确定删除这条缺勤记录？\n学号：%1 日期：%2")
                                      .arg(currentRec.getstuid()).arg(currentRec.getdate());
                    auto res = QMessageBox::question(tableDialog,"确认删除",msg,
                                                     QMessageBox::Yes|QMessageBox::No);
                    if(res == QMessageBox::Yes)
                    {
                        bool ok=manager.deletesinglerecord(currentRec);
                        if(ok){
                            QMessageBox::information(tableDialog,"提示","删除完成");
                            refreshrecordtable(table); //【修正】
                        }
                        else{
                            QMessageBox::warning(tableDialog,"警告","失败，未找到记录");
                        }
                    }
                });

                row++;
            }

            if(row == 0)
            {
                QMessageBox::information(tableDialog,"提示","该学生暂无缺勤记录！");
            }

            //====================【新增：考勤统计弹窗】====================
            int cntLate = 0;       //0 迟到
            int cntLeaveEarly = 0; //1 早退
            int cntLeave = 0;      //2 请假
            int cntAbsent = 0;     //3 旷课
            for(const auto& r : std::as_const(data))
            {
                switch(r.gettype())
                {
                case Late: cntLate++; break;
                case leave_early: cntLeaveEarly++; break;
                case leave: cntLeave++; break;
                case absent: cntAbsent++; break;
                default: break;
                }
            }

            QString statInfo = QString(
                                   "====考勤类型统计====\n"
                                   "迟到：%1 条\n"
                                   "早退：%2 条\n"
                                   "请假：%3 条\n"
                                   "旷课：%4 条")
                                   .arg(cntLate)
                                   .arg(cntLeaveEarly)
                                   .arg(cntLeave)
                                   .arg(cntAbsent);

            QMessageBox::information(tableDialog, "数据统计", statInfo);
            //=============================================================
        };

        // 首次加载表格
        refreshTable();

        tableDialog->exec();
    }
}
void MainWindow::on_pushButton_4_clicked()
{
    // 1. 弹出输入框，输入学号
    QInputDialog dlg(this);
    dlg.setWindowTitle("删除学生");
    dlg.setLabelText("请输入要删除学生的8位学号：");

    QLineEdit* edit = dlg.findChild<QLineEdit*>();
    if(edit)
    {
        edit->setPlaceholderText("输入8位纯数字学号");
        // 限制最多输入8个数字
        QRegularExpression reg("^[0-9]{0,8}$");
        edit->setValidator(new QRegularExpressionValidator(reg, edit));
    }

    if(dlg.exec() != QDialog::Accepted)
        return;

    QString idStr = dlg.textValue();
    // 严格校验8位数字
    QRegularExpression checkReg("^[0-9]{8}$");
    if(!checkReg.match(idStr).hasMatch())
    {
        QMessageBox::warning(this,"输入错误","学号必须是恰好8位数字！");
        return;
    }
    int delId = idStr.toInt();
    if(!manager.idisrepeat(delId)){
        QMessageBox::warning(this,"提示","不存在该学号的学生！");
        return;
    }
    student *targetstu=manager.findstubyid(delId);
    QString info = QString(
                       "确认删除该学生？\n"
                       "学号：%1\n"
                       "姓名：%2\n"
                       "性别：%3\n"
                       "班级：%4\n"
                       "年龄：%5")
                       .arg(targetstu->getid())
                       .arg(targetstu->getname())
                       .arg(targetstu->getgender_S())
                       .arg(targetstu->getclass())
                       .arg(targetstu->getage());
    QMessageBox::StandardButton res = QMessageBox::question(
        this,
        "删除确认",
        info,
        QMessageBox::Yes | QMessageBox::No,
        QMessageBox::No
        );

    if(res == QMessageBox::Yes)
    {
        // 执行删除
        int select=QMessageBox::question(this,"警告","即将删除所有该学生的考勤信息和学生信息，是否继续",QMessageBox::Yes,QMessageBox::No);
        if(select==QMessageBox::Yes){
            manager.deleterecordbyid(delId);
            manager.deletestudentbyid(delId);
            QMessageBox::information(this,"完成","学生及其考勤信息删除完成");
        }
    }
    manager.showrec();
    manager.showstu();
}


void MainWindow::on_pushButton_5_clicked()
{
    QDialog dlg(this);
    dlg.setWindowTitle("全部考勤记录管理");
    dlg.resize(900, 500);
    QTableWidget* table = new QTableWidget(&dlg);
    QStringList headers = {"时段","学号","姓名","日期","课程","缺勤类型","操作"};
    table->setColumnCount(headers.size());
    table->setHorizontalHeaderLabels(headers);
    table->setRowCount(0);
    QVBoxLayout* mainLay = new QVBoxLayout(&dlg);
    mainLay->addWidget(table);

    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    table->horizontalHeader()->setSectionResizeMode(6, QHeaderView::Fixed);
    table->setColumnWidth(6, 140);
    refreshrecordtable(table);
    dlg.exec();

}
void MainWindow::refreshrecordtable(QTableWidget* table){
    table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    table->setRowCount(0);
    std::vector<absentrecord> data = manager.getallrecord();
    std::sort(data.begin(), data.end(), [](const absentrecord& a, const absentrecord& b){
        return a.getdate() > b.getdate();
    });
    int row = 0;
    for(const auto& rec : std::as_const(data))
    {
        table->insertRow(row);

        // 基础信息列
        table->setItem(row,0, new QTableWidgetItem(rec.getperiod_S()));
        table->setItem(row,1, new QTableWidgetItem(QString::number(rec.getstuid())));
        table->setItem(row,2, new QTableWidgetItem(rec.getstuname()));
        table->setItem(row,3, new QTableWidgetItem(rec.getdate()));
        table->setItem(row,4, new QTableWidgetItem(rec.getclsname_S()));
        table->setItem(row,5, new QTableWidgetItem(rec.gettype_S()));
        QWidget* widget = new QWidget();
        QHBoxLayout* btnLay = new QHBoxLayout(widget);
        btnLay->setContentsMargins(4,2,4,2);
        btnLay->setSpacing(6);

        QPushButton* btnEdit = new QPushButton("编辑");
        QPushButton* btnDel = new QPushButton("删除");
        btnEdit->setFixedWidth(60);
        btnDel->setFixedWidth(60);

        btnLay->addWidget(btnEdit);
        btnLay->addWidget(btnDel);

        table->setCellWidget(row,6, widget);
        absentrecord currentRec = rec;

        connect(btnEdit, &QPushButton::clicked, this, [=](){
            // =====================
            // 【后续在这里实现编辑弹窗逻辑】
            // =====================
            int select0=QMessageBox::question(this,"编辑","是否准备编辑\n学号:"+QString::number(currentRec.getstuid())
                                                       +" 日期:"+currentRec.getdate()+"?",QMessageBox::Yes,QMessageBox::No);
            if(select0!=QMessageBox::Yes){
                return;
            }
            apppendrecord *apprecpage=new apppendrecord(this);
            apprecpage->fillstuinfo(currentRec.getstuid(),currentRec.getstuname());
            connect(apprecpage,&apppendrecord::addsuccess,this,[=](){
                manager.deletesinglerecord(currentRec);
                refreshrecordtable(table);
            });
            apprecpage->setAttribute(Qt::WA_DeleteOnClose);
            apprecpage->exec();

        });
        connect(btnDel, &QPushButton::clicked, this, [=](){
            QMessageBox::StandardButton res = QMessageBox::question(
                this,"确认删除",
                QString("确定删除这条缺勤记录？\n学号：%1 日期：%2")
                    .arg(currentRec.getstuid()).arg(currentRec.getdate()));
            if(res == QMessageBox::Yes)
            {
                // 调用manager删除单条考勤函数（后续实现）
                // manager.deleteSingleRecord(currentRec);
                bool ok=manager.deletesinglerecord(currentRec);
                if(ok){
                    QMessageBox::information(this,"提示","删除完成，即将刷新查看效果");
                    refreshrecordtable(table);
                }
                else{
                    QMessageBox::warning(this,"警告","失败，未找到记录");
                }

            }
        });

        row++;
    }
}

void MainWindow::on_pushButton_6_clicked()
{
    // 课程映射 0:math  1:english  2:physics  3:politics
    QStringList courseList = {"math","english","physics","politics"};

    // 弹出选择课程对话框
    QString selectedCourse = QInputDialog::getItem(this,
                                                   "选择课程",
                                                   "请选择需要查询的课程：",
                                                   courseList,
                                                   0,
                                                   false);

    if(selectedCourse.isEmpty())
        return; // 用户点击取消

    // =========创建弹窗窗口=========
    QDialog* tableDialog = new QDialog(this);
    tableDialog->setWindowTitle(QString("课程【%1】缺勤记录").arg(selectedCourse));
    tableDialog->resize(820,400);
    tableDialog->setMaximumHeight(650);
    tableDialog->setAttribute(Qt::WA_DeleteOnClose);

    QTableWidget* table = new QTableWidget(tableDialog);
    QStringList headers = {"时段","学号","姓名","日期","课程","缺勤类型","操作"};
    table->setColumnCount(headers.size());
    table->setHorizontalHeaderLabels(headers);
    table->setRowCount(0);

    QVBoxLayout* lay = new QVBoxLayout(tableDialog);
    lay->addWidget(table);

    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);
    table->horizontalHeader()->setSectionResizeMode(6, QHeaderView::Fixed);
    table->setColumnWidth(6, 140);

    // =========局部刷新lambda函数=========
    auto refreshTable = [=](){
        table->setRowCount(0);
        std::vector<absentrecord> allData = manager.getallrecord();
        std::vector<absentrecord> data;

        // 筛选对应课程记录
        for(const auto& rec : allData)
        {
            if(rec.getclsname_S() == selectedCourse)
            {
                data.push_back(rec);
            }
        }

        int cntLate = 0;       //0 迟到
        int cntLeaveEarly = 0; //1 早退
        int cntLeave = 0;      //2 请假
        int cntAbsent = 0;     //3 旷课
        for(const auto& r : std::as_const(data))
        {
            switch(r.gettype())
            {
            case Late: cntLate++; break;
            case leave_early: cntLeaveEarly++; break;
            case leave: cntLeave++; break;
            case absent: cntAbsent++; break;
            default: break;
            }
        }

        // 日期降序排序
        std::sort(data.begin(), data.end(), [](const absentrecord& a, const absentrecord& b){
            return a.getdate() > b.getdate();
        });

        int row = 0;
        for(const auto& rec : std::as_const(data))
        {
            table->insertRow(row);

            auto item0 = new QTableWidgetItem(rec.getperiod_S());
            item0->setFlags(item0->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,0, item0);

            auto item1 = new QTableWidgetItem(QString::number(rec.getstuid()));
            item1->setFlags(item1->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,1, item1);

            auto item2 = new QTableWidgetItem(rec.getstuname());
            item2->setFlags(item2->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,2, item2);

            auto item3 = new QTableWidgetItem(rec.getdate());
            item3->setFlags(item3->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,3, item3);

            auto item4 = new QTableWidgetItem(rec.getclsname_S());
            item4->setFlags(item4->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,4, item4);

            auto item5 = new QTableWidgetItem(rec.gettype_S());
            item5->setFlags(item5->flags() & ~Qt::ItemIsEditable);
            table->setItem(row,5, item5);

            // 操作单元格【编辑+删除按钮】
            QWidget* widget = new QWidget();
            QHBoxLayout* btnLay = new QHBoxLayout(widget);
            btnLay->setContentsMargins(4,2,4,2);
            btnLay->setSpacing(6);

            QPushButton* btnEdit = new QPushButton("编辑");
            QPushButton* btnDel = new QPushButton("删除");
            btnEdit->setFixedWidth(60);
            btnDel->setFixedWidth(60);
            btnLay->addWidget(btnEdit);
            btnLay->addWidget(btnDel);
            table->setCellWidget(row,6, widget);

            absentrecord currentRec = rec;

            // =====编辑按钮=====
            connect(btnEdit, &QPushButton::clicked, tableDialog, [=](){
                QString msg = QString("是否准备编辑\n学号：%1\n日期：%2")
                                  .arg(currentRec.getstuid())
                                  .arg(currentRec.getdate());
                auto select0 = QMessageBox::question(tableDialog,"编辑",msg, QMessageBox::Yes,QMessageBox::No);
                if(select0 != QMessageBox::Yes)
                    return;

                apppendrecord *apprecpage=new apppendrecord(tableDialog);
                apprecpage->fillstuinfo(currentRec.getstuid(), currentRec.getstuname());

                connect(apprecpage,&apppendrecord::addsuccess, tableDialog, [=](){
                    manager.deletesinglerecord(currentRec);
                    refreshrecordtable(table);
                });
                apprecpage->setAttribute(Qt::WA_DeleteOnClose);
                apprecpage->exec();
            });

            // =====删除按钮=====
            connect(btnDel, &QPushButton::clicked, tableDialog, [=](){
                QString msg = QString("确定删除这条缺勤记录？\n学号：%1 日期：%2")
                                  .arg(currentRec.getstuid()).arg(currentRec.getdate());
                auto res = QMessageBox::question(tableDialog,"确认删除",msg,
                                                 QMessageBox::Yes|QMessageBox::No);
                if(res == QMessageBox::Yes)
                {
                    bool ok=manager.deletesinglerecord(currentRec);
                    if(ok){
                        QMessageBox::information(tableDialog,"提示","删除完成");
                        refreshrecordtable(table);
                    }
                    else{
                        QMessageBox::warning(tableDialog,"警告","失败，未找到记录");
                    }
                }
            });

            row++;
        }

        if(row == 0)
        {
            QMessageBox::information(tableDialog,"提示",QString("【%1】暂无缺勤记录！").arg(selectedCourse));
        }
        QString statInfo = QString(
                               "====考勤类型统计====\n"
                               "迟到：%1 条\n"
                               "早退：%2 条\n"
                               "请假：%3 条\n"
                               "旷课：%4 条")
                               .arg(cntLate)
                               .arg(cntLeaveEarly)
                               .arg(cntLeave)
                               .arg(cntAbsent);

        QMessageBox::information(tableDialog, "数据统计", statInfo);
    };

    // 首次加载
    refreshTable();

    tableDialog->exec();
}


void MainWindow::on_pushButton_7_clicked(){
    // 1. 弹出输入框，输入学号
    QInputDialog dlg(this);
dlg.setWindowTitle("编辑学生");
dlg.setLabelText("请输入要编辑学生的8位学号：");

QLineEdit* edit = dlg.findChild<QLineEdit*>();
if(edit)
{
    edit->setPlaceholderText("输入8位纯数字学号");
    QRegularExpression reg("^[0-9]{0,8}$");
    edit->setValidator(new QRegularExpressionValidator(reg, edit));
}

if(dlg.exec() != QDialog::Accepted)
    return;

QString idStr = dlg.textValue();
QRegularExpression checkReg("^[0-9]{8}$");
if(!checkReg.match(idStr).hasMatch())
{
    QMessageBox::warning(this,"输入错误","学号必须是恰好8位数字！");
    return;
}
int editId = idStr.toInt();

// 判断学生是否存在
if(!manager.idisrepeat(editId)){
    QMessageBox::warning(this,"提示","不存在该学号的学生！");
    return;
}
student *pTemp = manager.findstubyid(editId);
student targetstu = *pTemp;  // 值拷贝！脱离容器指针

QString info = QString(
                   "准备编辑该学生信息？\n"
                   "学号：%1\n"
                   "姓名：%2\n"
                   "性别：%3\n"
                   "班级：%4\n"
                   "年龄：%5\n\n"
                   "提示：确认后旧学生记录将先移除")
                   .arg(targetstu.getid())
                   .arg(targetstu.getname())
                   .arg(targetstu.getgender_S())
                   .arg(targetstu.getclass())
                   .arg(targetstu.getage());

QMessageBox::StandardButton res = QMessageBox::question(
    this,
    "编辑确认",
    info,
    QMessageBox::Yes | QMessageBox::No,
    QMessageBox::No
    );

if(res != QMessageBox::Yes)
{
    return;
}

int oldid=targetstu.getid();
QString oldname=targetstu.getname();

// 删除容器内原始学生（副本targetstu不受影响）
manager.deletestudentbyid(oldid);

appendstudent *editpage=new appendstudent(this);
editpage->filleditstudent(targetstu); // 传入副本
int ret = editpage->exec();

// 用户点击确认新增
if(ret == QDialog::Accepted)
{
    int newid=editpage->getinputid();
    QString newname=editpage->getinputname();
    qDebug()<<"oldname     "<<oldname<<"newname     "<<newname<<"     oldid     "<<oldid<<"newid     "<<newid;
    // 仅新学号和旧学号不同时查重
    if(newid != oldid)
    {
        if(manager.idisrepeat(newid))
        {
            QMessageBox::warning(this,"警告",QString("学号%1已存在！无法使用").arg(newid));
            // 学号重复，手动把原学生加回去，避免数据丢失
            manager.addStudent(targetstu);
            return;
        }
    }

    // 弹窗确认后，主窗口执行新增学生
    // 假设editpage提供获取完整学生对象接口 getStudent()
    student newStu = editpage->getStudent();
    manager.addStudent(newStu);

    bool needupdate=(newid != oldid || newname != oldname);
    if(needupdate)
    {
        // =========关键修复2：按钮用 | 分隔，弹窗正常弹出双选项=========
        QMessageBox::StandardButton opt = QMessageBox::question(
            this,
            "考勤处理选择",
            "检测到学号或姓名发生修改！\n【是】同步更新所有考勤学号姓名\n【否】删除该学生全部考勤",
            QMessageBox::Yes | QMessageBox::No,
            QMessageBox::No
            );
        if(opt == QMessageBox::Yes)
        {
            auto & allrec=manager.getallrecordref();
            for(auto &rec:allrec)
            {
                if(rec.getstuid()==oldid)
                {
                    rec.setid(newid);
                    rec.setname(newname);
                }
            }
            QMessageBox::information(this,"提示","考勤信息同步完成");
        }
        else
        {
            manager.deleterecordbyid(oldid);
            QMessageBox::information(this,"提示","该学生所有考勤记录已全部删除");
        }
    }
    QMessageBox::information(this,"提示","学生信息修改完成");
}
else
{
    // 用户点取消，恢复刚才删掉的旧学生
    manager.addStudent(targetstu);
}

editpage->setAttribute(Qt::WA_DeleteOnClose);
manager.showstu();
}


void MainWindow::on_pushButton_8_clicked()
{
    this->close();
}


void MainWindow::on_pushButton_9_clicked()
{
    QDialog dlg(this);
    dlg.setWindowTitle("全部学生信息列表");
    dlg.resize(750, 450);

    QTableWidget* table = new QTableWidget(&dlg);
    QStringList headers = {"学号", "姓名", "性别", "班级", "年龄"};
    table->setColumnCount(headers.size());
    table->setHorizontalHeaderLabels(headers);
    table->setRowCount(0);

    QVBoxLayout* mainLay = new QVBoxLayout(&dlg);
    mainLay->addWidget(table);

    // 表格自适应拉伸
    table->horizontalHeader()->setSectionResizeMode(QHeaderView::Stretch);

    // 加载填充学生数据
    refreshStudentTable(table);

    dlg.exec();
}

// 刷新学生表格函数，无编辑删除按钮
void MainWindow::refreshStudentTable(QTableWidget* table)
{
    table->setEditTriggers(QAbstractItemView::NoEditTriggers);
    table->setRowCount(0);
    // 获取全部学生数据
    std::vector<student> data = manager.getAllStudent();
    // 按学号升序排序展示
    std::sort(data.begin(), data.end(), [](const student& a, const student& b) {
        return a.getid() < b.getid();
    });

    int row = 0;
    for(const auto& stu : std::as_const(data))
    {
        table->insertRow(row);
        // 学号
        table->setItem(row, 0, new QTableWidgetItem(QString::number(stu.getid())));
        // 姓名
        table->setItem(row, 1, new QTableWidgetItem(stu.getname()));
        // 性别
        table->setItem(row, 2, new QTableWidgetItem(stu.getgender_S()));
        // 班级
        table->setItem(row, 3, new QTableWidgetItem(QString::number(stu.getclass())));
        // 年龄
        table->setItem(row, 4, new QTableWidgetItem(QString::number(stu.getage())));

        row++;
    }
}

