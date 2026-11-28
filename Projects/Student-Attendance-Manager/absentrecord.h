#ifndef ABSENTRECORD_H
#define ABSENTRECORD_H
#include<QString>
#include <QObject>
enum absenttype{
    Late,
    leave_early,
    leave,
    absent
};
enum clsname{
    math,
    english,
    physics,
    politics
};
class absentrecord
{
    QString date,studentname;
    int period,studentid;
    absenttype type;
    clsname classname;
public:
    absentrecord(int speriod,int sstudentid,QString sdate,clsname sclassname,QString sstuname,absenttype stype);
    absentrecord();
    int getperiod()const;
    int getstuid()const;
    QString getdate()const;
    clsname getclsname()const;
    QString getstuname()const;
    absenttype gettype()const;
    void showrecord()const;
    QString getclsname_S()const;
    QString gettype_S()const;
    QString getperiod_S()const;
    void setid(int newid);
    void setname(QString newname);
};

#endif // ABSENTRECORD_H
