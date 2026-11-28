#ifndef STUDENT_H
#define STUDENT_H
#include<Qstring>
class student
{
    int id,age,gender,classnum;
    QString name;
public:
    student();
    student(int sid,int sage,int sgender,int sclass,QString sname);
    int getid()const;
    int getage()const;
    int getgender()const;
    int getclass()const;
    QString getname()const;
    void setinfo(int sid,int sage,int sgender,int sclass,QString sname);
    void showinfo()const;
    QString getgender_S()const;
};

#endif // STUDENT_H
