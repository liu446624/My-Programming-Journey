#include "absentrecord.h"
#include<QDebug>
absentrecord::absentrecord() {}
absentrecord::absentrecord(int speriod,int sstudentid,QString sdate,clsname sclassname,QString sstuname,absenttype stype){
    this->period=speriod;
    this->studentid=sstudentid;
    this->date=sdate;
    this->classname=sclassname;
    this->studentname=sstuname;
    this->type=stype;
}
absenttype absentrecord::gettype()const{
    return type;
}
int absentrecord::getperiod()const{
    return period;
}
QString absentrecord::getperiod_S()const{
    QString qperiod="error";
    switch (period) {
    case 0:
        qperiod="1~2";
        break;
    case 1:
        qperiod="3~4";
        break;
    case 2:
        qperiod="5~6";
    case 3:
        qperiod="7~8";
    }
    return qperiod;
}
int absentrecord::getstuid()const{
    return studentid;
}
QString absentrecord::getdate()const{
    return date;
}
clsname absentrecord::getclsname()const{
    return classname;
}
QString absentrecord::getclsname_S()const{
    QString qclsname="error";
    switch (classname) {
    case math:
        qclsname="math";
        break;
    case english:
        qclsname="english";
        break;
    case physics:
        qclsname="physics";
        break;
    case politics:
        qclsname="politics";
        break;
    }
    return qclsname;
}
void absentrecord::setid(int newid){
    studentid=newid;
}
void absentrecord::setname(QString newname){
    studentname=newname;
}
QString absentrecord::gettype_S()const{
    QString qtype="error";
    switch (type) {
    case Late:
        qtype="late";
        break;
    case leave_early:
        qtype="leave_early";
        break;
    case leave:
        qtype="leave";
        break;
    case absent:
        qtype="absent";
    }
    return qtype;
}
QString absentrecord::getstuname()const{
    return studentname;
}
void absentrecord::showrecord()const{  
    qDebug()<<"姓名："<<studentname<<"学号："<<studentid<<"考勤异常类型："<<gettype_S()<<"课程："<<getclsname_S()<<"日期："<<date<<"时段："<<period;
}