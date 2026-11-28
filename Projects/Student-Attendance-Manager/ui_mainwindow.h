/********************************************************************************
** Form generated from reading UI file 'mainwindow.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_MAINWINDOW_H
#define UI_MAINWINDOW_H

#include <QtCore/QVariant>
#include <QtGui/QAction>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QMainWindow>
#include <QtWidgets/QMenu>
#include <QtWidgets/QMenuBar>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QStatusBar>
#include <QtWidgets/QVBoxLayout>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_MainWindow
{
public:
    QAction *actionsave;
    QAction *actionload;
    QAction *actionname;
    QAction *actionclass;
    QAction *actionmanifest;
    QAction *actionedit;
    QAction *actionappend;
    QAction *actiondelete;
    QAction *actionsearch;
    QWidget *centralwidget;
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QVBoxLayout *verticalLayout_3;
    QLabel *label_9;
    QHBoxLayout *horizontalLayout;
    QVBoxLayout *verticalLayout;
    QPushButton *pushButton_4;
    QPushButton *pushButton_7;
    QPushButton *pushButton;
    QPushButton *pushButton_9;
    QVBoxLayout *verticalLayout_2;
    QPushButton *pushButton_2;
    QPushButton *pushButton_3;
    QPushButton *pushButton_6;
    QPushButton *pushButton_5;
    QPushButton *pushButton_8;
    QMenuBar *menubar;
    QMenu *menu;
    QStatusBar *statusbar;

    void setupUi(QMainWindow *MainWindow)
    {
        if (MainWindow->objectName().isEmpty())
            MainWindow->setObjectName("MainWindow");
        MainWindow->resize(811, 411);
        actionsave = new QAction(MainWindow);
        actionsave->setObjectName("actionsave");
        actionload = new QAction(MainWindow);
        actionload->setObjectName("actionload");
        actionname = new QAction(MainWindow);
        actionname->setObjectName("actionname");
        actionclass = new QAction(MainWindow);
        actionclass->setObjectName("actionclass");
        actionmanifest = new QAction(MainWindow);
        actionmanifest->setObjectName("actionmanifest");
        actionedit = new QAction(MainWindow);
        actionedit->setObjectName("actionedit");
        actionappend = new QAction(MainWindow);
        actionappend->setObjectName("actionappend");
        actiondelete = new QAction(MainWindow);
        actiondelete->setObjectName("actiondelete");
        actionsearch = new QAction(MainWindow);
        actionsearch->setObjectName("actionsearch");
        centralwidget = new QWidget(MainWindow);
        centralwidget->setObjectName("centralwidget");
        gridLayout_2 = new QGridLayout(centralwidget);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        verticalLayout_3 = new QVBoxLayout();
        verticalLayout_3->setObjectName("verticalLayout_3");
        label_9 = new QLabel(centralwidget);
        label_9->setObjectName("label_9");
        QFont font;
        font.setFamilies({QString::fromUtf8("Noto Serif SC SemiBold")});
        font.setPointSize(20);
        font.setBold(true);
        label_9->setFont(font);

        verticalLayout_3->addWidget(label_9);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        verticalLayout = new QVBoxLayout();
        verticalLayout->setObjectName("verticalLayout");
        pushButton_4 = new QPushButton(centralwidget);
        pushButton_4->setObjectName("pushButton_4");

        verticalLayout->addWidget(pushButton_4);

        pushButton_7 = new QPushButton(centralwidget);
        pushButton_7->setObjectName("pushButton_7");

        verticalLayout->addWidget(pushButton_7);

        pushButton = new QPushButton(centralwidget);
        pushButton->setObjectName("pushButton");

        verticalLayout->addWidget(pushButton);

        pushButton_9 = new QPushButton(centralwidget);
        pushButton_9->setObjectName("pushButton_9");

        verticalLayout->addWidget(pushButton_9);


        horizontalLayout->addLayout(verticalLayout);

        verticalLayout_2 = new QVBoxLayout();
        verticalLayout_2->setObjectName("verticalLayout_2");
        pushButton_2 = new QPushButton(centralwidget);
        pushButton_2->setObjectName("pushButton_2");

        verticalLayout_2->addWidget(pushButton_2);

        pushButton_3 = new QPushButton(centralwidget);
        pushButton_3->setObjectName("pushButton_3");

        verticalLayout_2->addWidget(pushButton_3);

        pushButton_6 = new QPushButton(centralwidget);
        pushButton_6->setObjectName("pushButton_6");

        verticalLayout_2->addWidget(pushButton_6);

        pushButton_5 = new QPushButton(centralwidget);
        pushButton_5->setObjectName("pushButton_5");

        verticalLayout_2->addWidget(pushButton_5);


        horizontalLayout->addLayout(verticalLayout_2);


        verticalLayout_3->addLayout(horizontalLayout);


        gridLayout->addLayout(verticalLayout_3, 0, 0, 1, 1);

        pushButton_8 = new QPushButton(centralwidget);
        pushButton_8->setObjectName("pushButton_8");

        gridLayout->addWidget(pushButton_8, 1, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);

        MainWindow->setCentralWidget(centralwidget);
        menubar = new QMenuBar(MainWindow);
        menubar->setObjectName("menubar");
        menubar->setGeometry(QRect(0, 0, 811, 21));
        menu = new QMenu(menubar);
        menu->setObjectName("menu");
        MainWindow->setMenuBar(menubar);
        statusbar = new QStatusBar(MainWindow);
        statusbar->setObjectName("statusbar");
        MainWindow->setStatusBar(statusbar);

        menubar->addAction(menu->menuAction());
        menu->addAction(actionsave);
        menu->addAction(actionload);

        retranslateUi(MainWindow);

        QMetaObject::connectSlotsByName(MainWindow);
    } // setupUi

    void retranslateUi(QMainWindow *MainWindow)
    {
        MainWindow->setWindowTitle(QCoreApplication::translate("MainWindow", "MainWindow", nullptr));
        actionsave->setText(QCoreApplication::translate("MainWindow", "save", nullptr));
#if QT_CONFIG(statustip)
        actionsave->setStatusTip(QCoreApplication::translate("MainWindow", "\344\277\235\345\255\230\346\226\207\344\273\266", nullptr));
#endif // QT_CONFIG(statustip)
        actionload->setText(QCoreApplication::translate("MainWindow", "load", nullptr));
#if QT_CONFIG(statustip)
        actionload->setStatusTip(QCoreApplication::translate("MainWindow", "\345\212\240\350\275\275\346\226\207\344\273\266", nullptr));
#endif // QT_CONFIG(statustip)
        actionname->setText(QCoreApplication::translate("MainWindow", "name", nullptr));
#if QT_CONFIG(statustip)
        actionname->setStatusTip(QCoreApplication::translate("MainWindow", "\346\240\271\346\215\256\345\247\223\345\220\215", nullptr));
#endif // QT_CONFIG(statustip)
        actionclass->setText(QCoreApplication::translate("MainWindow", "class", nullptr));
#if QT_CONFIG(statustip)
        actionclass->setStatusTip(QCoreApplication::translate("MainWindow", "\346\240\271\346\215\256\350\257\276\347\250\213", nullptr));
#endif // QT_CONFIG(statustip)
        actionmanifest->setText(QCoreApplication::translate("MainWindow", "manifest", nullptr));
#if QT_CONFIG(statustip)
        actionmanifest->setStatusTip(QCoreApplication::translate("MainWindow", "\346\230\276\347\244\272\345\205\250\351\203\250\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        actionedit->setText(QCoreApplication::translate("MainWindow", "edit", nullptr));
#if QT_CONFIG(statustip)
        actionedit->setStatusTip(QCoreApplication::translate("MainWindow", "\347\274\226\350\276\221\345\255\246\347\224\237\344\277\241\346\201\257", nullptr));
#endif // QT_CONFIG(statustip)
        actionappend->setText(QCoreApplication::translate("MainWindow", "append", nullptr));
#if QT_CONFIG(statustip)
        actionappend->setStatusTip(QCoreApplication::translate("MainWindow", "\345\242\236\345\212\240\346\226\260\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        actiondelete->setText(QCoreApplication::translate("MainWindow", "delete", nullptr));
#if QT_CONFIG(statustip)
        actiondelete->setStatusTip(QCoreApplication::translate("MainWindow", "\345\210\240\351\231\244\345\267\262\346\234\211\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        actionsearch->setText(QCoreApplication::translate("MainWindow", "search", nullptr));
#if QT_CONFIG(statustip)
        actionsearch->setStatusTip(QCoreApplication::translate("MainWindow", "\346\214\211\345\255\246\347\224\237\344\277\241\346\201\257\346\237\245\350\257\242\345\267\262\346\234\211\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        label_9->setText(QCoreApplication::translate("MainWindow", "\345\255\246\347\224\237\350\200\203\345\213\244\347\256\241\347\220\206\347\263\273\347\273\237", nullptr));
#if QT_CONFIG(statustip)
        pushButton_4->setStatusTip(QCoreApplication::translate("MainWindow", "\345\210\240\351\231\244\345\257\271\345\272\224\345\255\246\345\217\267\347\232\204\345\255\246\347\224\237\345\217\212\345\205\266\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_4->setText(QCoreApplication::translate("MainWindow", "\345\210\240\351\231\244\345\255\246\347\224\237", nullptr));
#if QT_CONFIG(statustip)
        pushButton_7->setStatusTip(QCoreApplication::translate("MainWindow", "\347\274\226\350\276\221\345\257\271\345\272\224\345\255\246\345\217\267\347\232\204\345\255\246\347\224\237\350\256\260\345\275\225\357\274\210\345\217\257\350\203\275\344\274\232\345\257\271\350\200\203\345\213\244\350\277\233\350\241\214\346\233\264\346\224\271\357\274\211", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_7->setText(QCoreApplication::translate("MainWindow", "\347\274\226\350\276\221\345\255\246\347\224\237", nullptr));
#if QT_CONFIG(statustip)
        pushButton->setStatusTip(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\345\255\246\347\224\237\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton->setText(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\345\255\246\347\224\237", nullptr));
#if QT_CONFIG(statustip)
        pushButton_9->setStatusTip(QCoreApplication::translate("MainWindow", "\346\237\245\347\234\213\346\211\200\346\234\211\345\255\246\347\224\237\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_9->setText(QCoreApplication::translate("MainWindow", "\346\230\276\347\244\272\345\255\246\347\224\237", nullptr));
#if QT_CONFIG(statustip)
        pushButton_2->setStatusTip(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\350\200\203\345\213\244\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_2->setText(QCoreApplication::translate("MainWindow", "\346\267\273\345\212\240\350\200\203\345\213\244\350\256\260\345\275\225", nullptr));
#if QT_CONFIG(statustip)
        pushButton_3->setStatusTip(QCoreApplication::translate("MainWindow", "\350\276\223\345\205\245\345\255\246\345\217\267\346\237\245\350\257\242\345\255\246\347\224\237\350\200\203\345\213\244", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_3->setText(QCoreApplication::translate("MainWindow", "\346\237\245\350\257\242\345\255\246\347\224\237\350\200\203\345\213\244", nullptr));
#if QT_CONFIG(statustip)
        pushButton_6->setStatusTip(QCoreApplication::translate("MainWindow", "\346\237\245\347\234\213\346\237\220\344\270\200\350\257\276\347\250\213\345\205\250\351\203\250\350\200\203\345\213\244", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_6->setText(QCoreApplication::translate("MainWindow", "\346\237\245\350\257\242\350\257\276\347\250\213\350\200\203\345\213\244", nullptr));
#if QT_CONFIG(statustip)
        pushButton_5->setStatusTip(QCoreApplication::translate("MainWindow", "\346\237\245\347\234\213\346\211\200\346\234\211\350\200\203\345\213\244\350\256\260\345\275\225", nullptr));
#endif // QT_CONFIG(statustip)
        pushButton_5->setText(QCoreApplication::translate("MainWindow", "\346\230\276\347\244\272\345\271\266\347\274\226\350\276\221\350\200\203\345\213\244\350\256\260\345\275\225", nullptr));
        pushButton_8->setText(QCoreApplication::translate("MainWindow", "\351\200\200\345\207\272\347\263\273\347\273\237", nullptr));
#if QT_CONFIG(statustip)
        menu->setStatusTip(QCoreApplication::translate("MainWindow", "\346\223\215\344\275\234\346\226\207\344\273\266", nullptr));
#endif // QT_CONFIG(statustip)
        menu->setTitle(QCoreApplication::translate("MainWindow", "\346\226\207\344\273\266", nullptr));
    } // retranslateUi

};

namespace Ui {
    class MainWindow: public Ui_MainWindow {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_MAINWINDOW_H
