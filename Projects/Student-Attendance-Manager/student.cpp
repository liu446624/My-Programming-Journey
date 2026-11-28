#include "student.h"
#include<QDebug>
#include<iostream>
student::student() {}
student::student(int sid,int sage,int sgender,int sclass,QString sname){
    this->id=sid;
    this->age=sage;
    this->gender=sgender;
    this->classnum=sclass;
    this->name=sname;
}
void student::setinfo(int sid,int sage,int sgender,int sclass,QString sname){
    this->id=sid;
    this->age=sage;
    this->gender=sgender;
    this->classnum=sclass;
    this->name=sname;
}
int student::getid()const{
    return this->id;
}
int student::getage()const{
    return this->age;
}
int student::getgender()const{
    return this->gender;
}
int student::getclass()const{
    return this->classnum;
}
QString student::getname()const{
    return this->name;
}
QString student::getgender_S()const{
    QString gen="性别错误";
    switch (gender) {
    case 1:
        gen="男";
        break;
    case 0:
        gen="女";
        break;
    }
    return gen;
}
void student::showinfo()const{
    qDebug()<<"姓名："<<name<<"学号："<<id<<"性别："<<getgender_S()<<"班级："<<classnum<<"年龄："<<age;
}