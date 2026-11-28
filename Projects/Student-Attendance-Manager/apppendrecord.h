#ifndef APPPENDRECORD_H
#define APPPENDRECORD_H

#include <QWidget>
#include<QDialog>

namespace Ui {
class apppendrecord;
}

class apppendrecord : public QDialog
{
    Q_OBJECT

public:
    explicit apppendrecord(QWidget *parent = nullptr);
    ~apppendrecord();
    void fillstuinfo(int id,const QString&name);

signals:
    void addsuccess();
    void addfaild();
private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

private:
    Ui::apppendrecord *ui;
    bool m_hasadded=false;
protected:
    void closeEvent(QCloseEvent *event)override;
};

#endif // APPPENDRECORD_H
