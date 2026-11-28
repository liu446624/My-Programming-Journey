#include "apppendrecord.h"
#include "ui_apppendrecord.h"
#include<QDebug>
#include<QMessageBox>
#include"globaldata.h"
#include<QCloseEvent>
apppendrecord::apppendrecord(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::apppendrecord)
{
    ui->setupUi(this);
    this->setStyleSheet("QDialog{background-color:#F0F8F4;}");
    ui->lineEdit->setPlaceholderText("请输入八位数字学号");
    ui->lineEdit_2->setPlaceholderText("请输入真实姓名");
    QRegularExpression numRule("[0-9]*");
    QRegularExpressionValidator *validator = new QRegularExpressionValidator(numRule, this);
    ui->lineEdit->setValidator(validator);
}

apppendrecord::~apppendrecord()
{
    delete ui;
}

void apppendrecord::on_pushButton_clicked()
{
   // qDebug()<<ui->lineEdit->text();
   // qDebug()<<ui->lineEdit_2->text();
   // qDebug()<<ui->comboBox->currentIndex();
   // qDebug()<<ui->comboBox_2->currentIndex();
   // qDebug()<<ui->comboBox_3->currentIndex();
    //qDebug()<<ui->spinBox_2->value();

    QString qdate=QString("%1.%2.%3").arg(ui->spinBox->value()).arg(ui->spinBox_2->value()).arg(ui->spinBox_3->value());
    qDebug()<<qdate;
    clsname classname=static_cast<clsname>(ui->comboBox_3->currentIndex());
    absenttype type=static_cast<absenttype>(ui->comboBox->currentIndex());
    int newid=ui->lineEdit->text().toInt();
    if(newid<10000000){
        QMessageBox::warning(this,"错误","学号不足八位请重新输入！");
        return;
    }
    if(!manager.idisrepeat(newid)){
        QMessageBox::warning(this,"错误","未找到此学号！");
        return;
    }
    student *stu=manager.findstubyid(newid);
    if(stu->getname()!=ui->lineEdit_2->text()){
        QMessageBox::warning(this,"错误","学号与姓名不对应！");
        return;
    }
    absentrecord newrec(ui->comboBox_2->currentIndex(),newid,qdate,classname,ui->lineEdit_2->text(),type);
    if(manager.isrecordduplicate(newrec)){
        QMessageBox::warning(this,"错误","已有完全相同的记录！");
        return;
    }
    QString inform=QString("学号:%1 姓名:%2 缺勤类型:%3 时段:%4 课程:%5 日期:%6\n是否确认并添加。").arg(ui->lineEdit->text()).arg(ui->lineEdit_2->text())
                         .arg(ui->comboBox->currentText()).arg(ui->comboBox_2->currentText()).arg(ui->comboBox_3->currentText()).arg(qdate);


    int select=QMessageBox::question(this,"信息确认",inform,QMessageBox::No,QMessageBox::Yes);

    if(select==QMessageBox::Yes){
        manager.appendrec(ui->comboBox_2->currentIndex(),newid,qdate,
                          classname,ui->lineEdit_2->text(),type);

        QMessageBox::information(this,"操作成功","考勤信息修改成功！");
        m_hasadded=true;
        this->close();
        manager.showrec();
    }
}


void apppendrecord::on_pushButton_2_clicked()
{
    if(ui->lineEdit->text()!=""||ui->lineEdit_2->text()!=""){
        int select=QMessageBox::question(this,"确认取消","您已输入一些信息确认放弃添加吗？",QMessageBox::No,QMessageBox::Yes);
        if(select==QMessageBox::Yes){
            this->close();
        }
        else{return;}
    }
    this->close();
    return;
}

void apppendrecord::closeEvent(QCloseEvent *event){
    event->accept();
    if(m_hasadded){
        emit addsuccess();
    }
    else{
        emit addfaild();
    }
}
void apppendrecord::fillstuinfo(int id,const QString &name){
    ui->lineEdit->setText(QString::number(id));
    ui->lineEdit_2->setText(name);
}