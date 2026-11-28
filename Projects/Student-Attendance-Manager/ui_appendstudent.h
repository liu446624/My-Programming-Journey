/********************************************************************************
** Form generated from reading UI file 'appendstudent.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPENDSTUDENT_H
#define UI_APPENDSTUDENT_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QRadioButton>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_appendstudent
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_6;
    QRadioButton *radioButton;
    QRadioButton *radioButton_2;
    QLabel *label_5;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QLineEdit *lineEdit;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_2;
    QLineEdit *lineEdit_2;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_3;
    QLineEdit *lineEdit_3;
    QHBoxLayout *horizontalLayout;
    QPushButton *pushButton_2;
    QPushButton *pushButton;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_4;
    QLineEdit *lineEdit_4;
    QLabel *label_8;

    void setupUi(QWidget *appendstudent)
    {
        if (appendstudent->objectName().isEmpty())
            appendstudent->setObjectName("appendstudent");
        appendstudent->resize(1039, 624);
        gridLayout_2 = new QGridLayout(appendstudent);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_6 = new QLabel(appendstudent);
        label_6->setObjectName("label_6");

        horizontalLayout_6->addWidget(label_6);

        radioButton = new QRadioButton(appendstudent);
        radioButton->setObjectName("radioButton");

        horizontalLayout_6->addWidget(radioButton);

        radioButton_2 = new QRadioButton(appendstudent);
        radioButton_2->setObjectName("radioButton_2");

        horizontalLayout_6->addWidget(radioButton_2);


        gridLayout->addLayout(horizontalLayout_6, 6, 0, 1, 1);

        label_5 = new QLabel(appendstudent);
        label_5->setObjectName("label_5");
        QFont font;
        font.setFamilies({QString::fromUtf8("Noto Serif SC SemiBold")});
        font.setPointSize(20);
        font.setBold(true);
        label_5->setFont(font);

        gridLayout->addWidget(label_5, 1, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label = new QLabel(appendstudent);
        label->setObjectName("label");

        horizontalLayout_2->addWidget(label);

        lineEdit = new QLineEdit(appendstudent);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setMaxLength(8);

        horizontalLayout_2->addWidget(lineEdit);


        gridLayout->addLayout(horizontalLayout_2, 3, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_2 = new QLabel(appendstudent);
        label_2->setObjectName("label_2");

        horizontalLayout_3->addWidget(label_2);

        lineEdit_2 = new QLineEdit(appendstudent);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setMaxLength(50);

        horizontalLayout_3->addWidget(lineEdit_2);


        gridLayout->addLayout(horizontalLayout_3, 4, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        label_3 = new QLabel(appendstudent);
        label_3->setObjectName("label_3");

        horizontalLayout_4->addWidget(label_3);

        lineEdit_3 = new QLineEdit(appendstudent);
        lineEdit_3->setObjectName("lineEdit_3");
        lineEdit_3->setMaxLength(3);

        horizontalLayout_4->addWidget(lineEdit_3);


        gridLayout->addLayout(horizontalLayout_4, 5, 0, 1, 1);

        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setSpacing(30);
        horizontalLayout->setObjectName("horizontalLayout");
        pushButton_2 = new QPushButton(appendstudent);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setAutoFillBackground(true);

        horizontalLayout->addWidget(pushButton_2);

        pushButton = new QPushButton(appendstudent);
        pushButton->setObjectName("pushButton");
        pushButton->setMouseTracking(false);

        horizontalLayout->addWidget(pushButton);


        gridLayout->addLayout(horizontalLayout, 10, 0, 1, 1);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        horizontalLayout_5->setContentsMargins(-1, 0, -1, 50);
        label_4 = new QLabel(appendstudent);
        label_4->setObjectName("label_4");

        horizontalLayout_5->addWidget(label_4);

        lineEdit_4 = new QLineEdit(appendstudent);
        lineEdit_4->setObjectName("lineEdit_4");
        lineEdit_4->setMaxLength(6);

        horizontalLayout_5->addWidget(lineEdit_4);


        gridLayout->addLayout(horizontalLayout_5, 7, 0, 1, 1);

        label_8 = new QLabel(appendstudent);
        label_8->setObjectName("label_8");
        label_8->setFont(font);

        gridLayout->addWidget(label_8, 2, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(appendstudent);

        QMetaObject::connectSlotsByName(appendstudent);
    } // setupUi

    void retranslateUi(QWidget *appendstudent)
    {
        appendstudent->setWindowTitle(QCoreApplication::translate("appendstudent", "Form", nullptr));
        label_6->setText(QCoreApplication::translate("appendstudent", "\346\200\247\345\210\253", nullptr));
        radioButton->setText(QCoreApplication::translate("appendstudent", "\347\224\267", nullptr));
        radioButton_2->setText(QCoreApplication::translate("appendstudent", "\345\245\263", nullptr));
        label_5->setText(QCoreApplication::translate("appendstudent", "\346\267\273\345\212\240\345\255\246\347\224\237\344\277\241\346\201\257", nullptr));
        label->setText(QCoreApplication::translate("appendstudent", "\345\255\246\345\217\267\357\274\232", nullptr));
        label_2->setText(QCoreApplication::translate("appendstudent", "\345\247\223\345\220\215\357\274\232", nullptr));
        label_3->setText(QCoreApplication::translate("appendstudent", "\345\271\264\351\276\204\357\274\232", nullptr));
        lineEdit_3->setInputMask(QString());
        pushButton_2->setText(QCoreApplication::translate("appendstudent", "\346\224\276\345\274\203\346\267\273\345\212\240", nullptr));
        pushButton->setText(QCoreApplication::translate("appendstudent", "\347\241\256\350\256\244\346\267\273\345\212\240", nullptr));
        label_4->setText(QCoreApplication::translate("appendstudent", "\347\217\255\347\272\247\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("appendstudent", "\346\267\273\345\212\240\345\255\246\347\224\237\344\277\241\346\201\257", nullptr));
    } // retranslateUi

};

namespace Ui {
    class appendstudent: public Ui_appendstudent {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPENDSTUDENT_H
