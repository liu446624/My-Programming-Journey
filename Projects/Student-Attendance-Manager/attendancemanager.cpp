#include "attendancemanager.h"
#include"student.h"
#include"absentrecord.h"
#include<vector>
#include<fstream>
#include<iostream>
#include<string>
#include<algorithm>
#include<QDebug>
#include<sstream>
#include<QFile>
#include<QTextStream>
#include<limits>

using namespace std;
attendancemanager::attendancemanager() {}
void attendancemanager::loadstudent()
{


    ifstream inFile("data/student.txt");
    if(!inFile.is_open()){
        qDebug()<<"学生文件不存在";
        return;
    }
    stulist.clear();
    string line;
    while(getline(inFile, line))
    {
        // 删除换行带来的 \r
        if (!line.empty() && line.back() == '\r')
            line.pop_back();

        if(line.empty()) continue;
        stringstream buf(line);
        int id;
        string name;
        int gender, age, cls;
        buf >> id >> name >> gender >> age >> cls;
        // 清除本行剩余缓冲区，必须有 <limits> 才能生效
        buf.ignore(numeric_limits<streamsize>::max(), '\n');

        QString qname = QString::fromStdString(name);
        student tempstu(id, age, gender, cls, qname);
        stulist.push_back(tempstu);
    }
    inFile.close();
    qDebug()<<"学生数据读取完成，共"<<stulist.size()<<"条";
}
void  attendancemanager::loadrecord(){
    ifstream inFile("data/record.txt");
    if(!inFile.is_open()){
        qDebug()<<"记录文件不存在";
        return;
    }
    recordlist.clear();
    string line;
    while(getline(inFile, line))
    {
        if(line.empty()) continue;
        stringstream buf(line);
        int id;
        string name,date;
        int type,period, cls;
        buf >>id>> name >> date >> cls >> period>>type;
        // 关键修复：清除本行换行残留
        buf.ignore(numeric_limits<streamsize>::max(), '\n');
        absenttype qtype=static_cast<absenttype>(type);
        clsname qcls=static_cast<clsname>(cls);
        QString qname = QString::fromStdString(name);
        QString qdate =QString::fromStdString(date);
        //int speriod,int sstudentid,QString sdate,clsname sclassname,QString sstuname,absenttype stype
        absentrecord temprec(period,id,qdate,qcls,qname,qtype);
        recordlist.push_back(temprec);
    }
    inFile.close();
    qDebug()<<"记录数据读取完成，共读取"<<recordlist.size()<<"条";
}
void attendancemanager::showstu(){
     qDebug()<<"\n";
    for(const student& s:stulist){

        s.showinfo();
    }
}
void attendancemanager::showrec(){
      qDebug()<<"\n";
    for(const absentrecord& s:recordlist){

        s.showrecord();
    }
}
void attendancemanager::savestudent(){
    ofstream out("data/student.txt");
    if(!out.is_open()){
        qDebug()<<"学生文件打开失败";
            return;
    }
    for(const student &stu:stulist){
        out <<stu.getid()<<" "
            <<stu.getname().toLocal8Bit().data()<<" "
            <<stu.getgender()<<" "
            <<stu.getage()<<" "
            <<stu.getclass()<<endl;
    }
    out.close();
    qDebug()<<"学生数据已保存";
}
void attendancemanager::saverecord(){
    ofstream out("data/record.txt");
    if(!out.is_open()){
        qDebug()<<"记录文件打开失败";
        return;
    }
    int type,cls;
    for(const absentrecord &record:recordlist){
        cls=static_cast<int>(record.getclsname());
        type=static_cast<int>(record.gettype());
        //stuid>> stuname >> date >> classname >> period>>type;
        out<<record.getstuid()<<" "
            <<record.getstuname().toLocal8Bit().data()<<" "
            <<record.getdate().toStdString()<<" "
            <<cls<<" "<<record.getperiod()<<" "
            <<type<<endl;
    }
    out.close();
    qDebug()<<"纪录数据已保存";
}
void attendancemanager::appendstu(int id,int age,int gender,int cls,QString qname){
    student tempstu(id, age, gender, cls, qname);
    stulist.push_back(tempstu);
}
bool attendancemanager::idisrepeat(int newid){
    for(const student& stu :stulist){
        if(stu.getid()==newid){
            return 1;
        }
    }
    return 0;
}
void attendancemanager::appendrec(int period,int stuid,QString qdate,clsname classname,QString qstuname,absenttype atype){
    absentrecord temprec(period,stuid,qdate,classname,qstuname,atype);
    recordlist.push_back(temprec);
}

student* attendancemanager::findstubyid(int targetid){
    for(student& stu:stulist){
        if(stu.getid()==targetid){
            return &stu;
        }
    }
    qDebug()<<"没找到对应id的学生";
    return nullptr;
}
void attendancemanager::backupsave(){
    backupstulist=stulist;
    backuprecordlist=recordlist;
}
bool attendancemanager::savecheck(){
    if(stulist.size()!=backupstulist.size()||recordlist.size()!=backuprecordlist.size()){
        return false;
    }
    for(int i=0;i<stulist.size();i++){
        const student& now = stulist[i];
        const student& old = backupstulist[i];
        if(now.getid() != old.getid()) return 0;
        if(now.getname() != old.getname()) return 0;
        if(now.getage() != old.getage()) return 0;
        if(now.getgender() != old.getgender()) return 0;
        if(now.getclass() != old.getclass()) return 0;
    }
    for(int i = 0; i < recordlist.size(); i++)
    {
        const absentrecord& now = recordlist[i];
        const absentrecord& old = backuprecordlist[i];

        if(now.getstuid() != old.getstuid()) return 0;
        if(now.getstuname() != old.getstuname()) return 0;
        if(now.gettype() != old.gettype()) return 0;
        if(now.getperiod() != old.getperiod()) return 0;
        if(now.getclsname() != old.getclsname()) return 0;
        if(now.getdate() != old.getdate()) return 0;
    }
    return 1;
}
QVector<absentrecord> attendancemanager::getrecordbyid(int stuid)const{
    QVector<absentrecord> result;
    for(const auto& rec: recordlist){
        if(rec.getstuid()==stuid){
            result.push_back(rec);
        }
    }
    return result;
}
bool attendancemanager::deletestudentbyid(int id)
{
    // 查找学生下标
    int idx = -1;
    for(int i = 0; i < stulist.size(); ++i)
    {
        if(stulist[i].getid() == id)
        {
            idx = i;
            break;
        }
    }
    if(idx == -1)
        return false; // 没有找到学生

    // 删除学生
    stulist.erase((stulist.begin()+idx));
    return true;
}

void attendancemanager::deleterecordbyid(int stuid)
{
    // 倒序遍历删除，防止下标错乱
    for(int i = recordlist.size() - 1; i >= 0; --i)
    {
        if(recordlist[i].getstuid() == stuid)
        {
            recordlist.erase(recordlist.begin()+i);
        }
    }
}

std::vector<absentrecord> attendancemanager::getallrecord()const{
    return recordlist;
}
bool attendancemanager::deletesinglerecord(const absentrecord&target){
    for(int i=recordlist.size()-1;i>=0;i--){
        const auto& rec=recordlist[i];
        if(rec.getstuid()==target.getstuid()
            && rec.getperiod() == target.getperiod()
            && rec.getdate() == target.getdate()
            && rec.getclsname() == target.getclsname()
            && rec.gettype() == target.gettype())
        {
            recordlist.erase(recordlist.begin() + i);
            return true; // 删除成功
        }
    }
    return false; // 没有找到匹配记录)

}
bool attendancemanager::addStudent(const student &s){
    if(idisrepeat(s.getid()))
    {
        return 0;
    }
    stulist.push_back(s);
    return 1;
}
bool attendancemanager::isrecordduplicate(const absentrecord&newrec)const{
    for(int i=recordlist.size()-1;i>=0;i--){
        const auto& rec=recordlist[i];
        if(rec.getstuid()==newrec.getstuid()
            && rec.getperiod() == newrec.getperiod()
            && rec.getdate() == newrec.getdate()
            && rec.getclsname() == newrec.getclsname()
            && rec.gettype() == newrec.gettype())
        {
            return true; // 删除成功
        }
    }
    return false; // 没有找到匹配记录)
}
void attendancemanager::addrec(const absentrecord&rec){
    if(!isrecordduplicate(rec)){
        recordlist.push_back(rec);
    }
}
std::vector<absentrecord>&attendancemanager::getallrecordref(){
    return recordlist;
}
std::vector<student> attendancemanager::getAllStudent()const{
    return stulist;
}
