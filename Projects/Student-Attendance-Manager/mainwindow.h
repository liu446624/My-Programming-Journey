#ifndef MAINWINDOW_H
#define MAINWINDOW_H
#include <QMainWindow>
#include<QTableWidget>
//#include"appendstudent.h"
//#include"apppendrecord.h"
QT_BEGIN_NAMESPACE
namespace Ui {
class MainWindow;
}
class appendstudent;
class apppendrecord;
QT_END_NAMESPACE

class MainWindow : public QMainWindow
{
    Q_OBJECT

public:
    explicit MainWindow(QWidget *parent = nullptr);
    ~MainWindow() override;

protected:
    void closeEvent(QCloseEvent *event)override;
private slots:
    void on_pushButton_3_clicked();

    void on_pushButton_4_clicked();

    void on_pushButton_5_clicked();

    void on_pushButton_6_clicked();

    void on_pushButton_7_clicked();

    void on_pushButton_8_clicked();

    void on_pushButton_9_clicked();

private:
    Ui::MainWindow *ui;
    appendstudent *appendpage;
    apppendrecord *apprecpage;
    void refreshrecordtable(QTableWidget *table);
    void refreshStudentTable(QTableWidget *table);
};
#endif // MAINWINDOW_H
