#ifndef ATTENDANCEMANAGER_H
#define ATTENDANCEMANAGER_H
#include"student.h"
#include"absentrecord.h"
#include<vector>

class attendancemanager
{
    std::vector<student>backupstulist;
    std::vector<absentrecord>backuprecordlist;
    std::vector<student>stulist;
    std::vector<absentrecord>recordlist;
public:
    attendancemanager();
    void loadstudent();
    void savestudent();
    void showstu();
    void loadrecord();
    void saverecord();
    void showrec();
    void appendstu(int id,int age,int gender,int cls,QString qname);
    void appendrec(int period,int stuid,QString qdate,clsname classname,QString qstuname,absenttype atype);
    bool idisrepeat(int newid);
    student* findstubyid(int targetid);
    void backupsave();
    bool savecheck();
    QVector<absentrecord>getrecordbyid(int stuid)const;
    bool deletestudentbyid(int id);
    void deleterecordbyid(int stuid);
    std::vector<absentrecord> getallrecord()const;
    bool deletesinglerecord(const absentrecord&target);
    bool isrecordduplicate(const absentrecord& newrec)const;
    void addrec(const absentrecord& rec);
    std::vector<absentrecord>&getallrecordref();
    bool addStudent(const student &s);
    std::vector<student>getAllStudent()const;
};

#endif // ATTENDANCEMANAGER_H
