#ifndef APPENDSTUDENT_H
#define APPENDSTUDENT_H
#include<QDialog>
#include <QWidget>
#include<QCloseEvent>
#include"student.h"
namespace Ui {
class appendstudent;
}

class appendstudent : public QDialog
{
    Q_OBJECT

public:
    explicit appendstudent(QWidget *parent = nullptr);
    ~appendstudent();
    void filleditstudent(const student& stu);
    int getinputid();
    QString getinputname();
    student getStudent();
private:
    Ui::appendstudent *ui;
    int gender=2;

private slots:
    void on_pushButton_clicked();
    void on_radioButton_2_toggled(bool checked);
    void on_radioButton_toggled(bool checked);
    void on_pushButton_2_clicked();

};
class MainWindow;
#endif // APPENDSTUDENT_H
