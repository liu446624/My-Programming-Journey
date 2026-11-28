#include "appendstudent.h"
#include "ui_appendstudent.h"
#include<QDebug>
//#include<ui_mainwindow.h>
#include"globaldata.h"
#include<qmessagebox.h>
#include <QRegularExpression>
#include <QRegularExpressionValidator>
appendstudent::appendstudent(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::appendstudent)
{
    ui->setupUi(this);
    QPixmap pix(":/img/good.png");
    ui->label_5->setPixmap(pix);
    ui->label_5->setAlignment(Qt::AlignCenter);
    ui->label_8->setAlignment(Qt::AlignCenter);
    this->setStyleSheet("QDialog{background-color:#F0F8F4;}");
    ui->lineEdit->setPlaceholderText("请输入八位数字学号");
    ui->lineEdit_2->setPlaceholderText("请输入真实姓名");
    ui->lineEdit_3->setPlaceholderText("请输入真实年龄");
    ui->lineEdit_4->setPlaceholderText("请输入班级(六位数字)");
    QRegularExpression numRule("[0-9]*");
    QRegularExpressionValidator *validator = new QRegularExpressionValidator(numRule, this);
    ui->lineEdit->setValidator(validator);
    ui->lineEdit_4->setValidator(validator);
    ui->lineEdit_3->setValidator(validator);
}

appendstudent::~appendstudent()
{
    delete ui;
}

void appendstudent::on_pushButton_clicked()
{
    //qDebug()<<ui->lineEdit_4->text();
   // qDebug()<<ui->lineEdit_3->text();
    //qDebug()<<ui->lineEdit_2->text();
    int newid=ui->lineEdit->text().toInt();
    int newage=ui->lineEdit_3->text().toInt();
    int newcls=ui->lineEdit_4->text().toInt();
   // qDebug()<<newid;
    if(newid<10000000){
        QMessageBox::warning(this,"错误","学号不足八位请重新输入");
        return;
    }
    if(newcls<100000){
        QMessageBox::warning(this,"错误","班号不足六位请重新输入");
        return;
    }
    if(gender==2){
        QMessageBox::warning(this,"错误","请选择性别");
        return;
    }
    if(manager.idisrepeat(newid)){
        QMessageBox::warning(this,"错误","学号重复无法添加");
        return;
    }
    manager.appendstu(newid,newage,gender,newcls,ui->lineEdit_2->text());

   //QMessageBox::information(this,"操作成功","学生信息添加成功");

    manager.showstu();
    gender=2;
    accept();
}





void appendstudent::on_radioButton_2_toggled(bool checked)
{
    gender=0;
}


void appendstudent::on_radioButton_toggled(bool checked)
{
    gender=1;
}

int appendstudent::getinputid(){
    return ui->lineEdit->text().toInt();
}
QString appendstudent::getinputname(){
    return ui->lineEdit_2->text();
}


void appendstudent::on_pushButton_2_clicked()
{
    if(ui->lineEdit_4->text()!=""||ui->lineEdit_3->text()!=""||ui->lineEdit_2->text()!=""||ui->lineEdit->text()!=""||gender!=2){
        int select=QMessageBox::question(this,"确认取消","您已输入一些信息确认放弃添加吗？",QMessageBox::No,QMessageBox::Yes);
        if(select==QMessageBox::Yes){
            this->close();
        }
        else{return;}
    }
    else{this->close();}
}
void appendstudent::filleditstudent(const student &stu){
    ui->lineEdit->setText(QString::number(stu.getid()));
    ui->lineEdit_2->setText(stu.getname());
    ui->lineEdit_4->setText(QString::number(stu.getclass()));
    ui->lineEdit_3->setText(QString::number(stu.getage()));
    if(stu.getgender()==1){
        ui->radioButton->setChecked(1);
        ui->radioButton_2->setChecked(0);
        gender=1;
    }
    else {
        ui->radioButton->setChecked(0);
        ui->radioButton_2->setChecked(1);
        gender=0;
    }
}
student appendstudent::getStudent(){
    student s(ui->lineEdit->text().toInt(),ui->lineEdit_3->text().toInt(),gender,ui->lineEdit_4->text().toInt(),ui->lineEdit_2->text());
    return s;
}