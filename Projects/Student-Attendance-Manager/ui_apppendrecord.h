/********************************************************************************
** Form generated from reading UI file 'apppendrecord.ui'
**
** Created by: Qt User Interface Compiler version 6.11.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_APPPENDRECORD_H
#define UI_APPPENDRECORD_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QComboBox>
#include <QtWidgets/QGridLayout>
#include <QtWidgets/QHBoxLayout>
#include <QtWidgets/QLabel>
#include <QtWidgets/QLineEdit>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QSpinBox>
#include <QtWidgets/QWidget>

QT_BEGIN_NAMESPACE

class Ui_apppendrecord
{
public:
    QGridLayout *gridLayout_2;
    QGridLayout *gridLayout;
    QHBoxLayout *horizontalLayout;
    QLabel *label_2;
    QComboBox *comboBox;
    QHBoxLayout *horizontalLayout_3;
    QLabel *label_3;
    QComboBox *comboBox_2;
    QLabel *label_9;
    QHBoxLayout *horizontalLayout_4;
    QLabel *label_4;
    QSpinBox *spinBox;
    QLabel *label_5;
    QSpinBox *spinBox_2;
    QLabel *label_6;
    QSpinBox *spinBox_3;
    QHBoxLayout *horizontalLayout_2;
    QLabel *label;
    QLineEdit *lineEdit;
    QHBoxLayout *horizontalLayout_5;
    QLabel *label_7;
    QLineEdit *lineEdit_2;
    QHBoxLayout *horizontalLayout_6;
    QLabel *label_8;
    QComboBox *comboBox_3;
    QHBoxLayout *horizontalLayout_7;
    QPushButton *pushButton_2;
    QPushButton *pushButton;

    void setupUi(QWidget *apppendrecord)
    {
        if (apppendrecord->objectName().isEmpty())
            apppendrecord->setObjectName("apppendrecord");
        apppendrecord->resize(1055, 610);
        gridLayout_2 = new QGridLayout(apppendrecord);
        gridLayout_2->setObjectName("gridLayout_2");
        gridLayout = new QGridLayout();
        gridLayout->setObjectName("gridLayout");
        horizontalLayout = new QHBoxLayout();
        horizontalLayout->setObjectName("horizontalLayout");
        label_2 = new QLabel(apppendrecord);
        label_2->setObjectName("label_2");

        horizontalLayout->addWidget(label_2);

        comboBox = new QComboBox(apppendrecord);
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->addItem(QString());
        comboBox->setObjectName("comboBox");

        horizontalLayout->addWidget(comboBox);


        gridLayout->addLayout(horizontalLayout, 3, 0, 1, 1);

        horizontalLayout_3 = new QHBoxLayout();
        horizontalLayout_3->setObjectName("horizontalLayout_3");
        label_3 = new QLabel(apppendrecord);
        label_3->setObjectName("label_3");

        horizontalLayout_3->addWidget(label_3);

        comboBox_2 = new QComboBox(apppendrecord);
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->addItem(QString());
        comboBox_2->setObjectName("comboBox_2");

        horizontalLayout_3->addWidget(comboBox_2);


        gridLayout->addLayout(horizontalLayout_3, 4, 0, 1, 1);

        label_9 = new QLabel(apppendrecord);
        label_9->setObjectName("label_9");
        QFont font;
        font.setFamilies({QString::fromUtf8("Noto Serif SC SemiBold")});
        font.setPointSize(20);
        font.setBold(true);
        label_9->setFont(font);

        gridLayout->addWidget(label_9, 0, 0, 1, 1);

        horizontalLayout_4 = new QHBoxLayout();
        horizontalLayout_4->setObjectName("horizontalLayout_4");
        horizontalLayout_4->setContentsMargins(-1, -1, -1, 50);
        label_4 = new QLabel(apppendrecord);
        label_4->setObjectName("label_4");

        horizontalLayout_4->addWidget(label_4);

        spinBox = new QSpinBox(apppendrecord);
        spinBox->setObjectName("spinBox");
        spinBox->setMinimum(2000);
        spinBox->setMaximum(2400);
        spinBox->setValue(2026);

        horizontalLayout_4->addWidget(spinBox);

        label_5 = new QLabel(apppendrecord);
        label_5->setObjectName("label_5");

        horizontalLayout_4->addWidget(label_5);

        spinBox_2 = new QSpinBox(apppendrecord);
        spinBox_2->setObjectName("spinBox_2");
        spinBox_2->setMinimum(1);
        spinBox_2->setMaximum(12);

        horizontalLayout_4->addWidget(spinBox_2);

        label_6 = new QLabel(apppendrecord);
        label_6->setObjectName("label_6");

        horizontalLayout_4->addWidget(label_6);

        spinBox_3 = new QSpinBox(apppendrecord);
        spinBox_3->setObjectName("spinBox_3");
        spinBox_3->setMinimum(1);
        spinBox_3->setMaximum(29);

        horizontalLayout_4->addWidget(spinBox_3);


        gridLayout->addLayout(horizontalLayout_4, 6, 0, 1, 1);

        horizontalLayout_2 = new QHBoxLayout();
        horizontalLayout_2->setObjectName("horizontalLayout_2");
        label = new QLabel(apppendrecord);
        label->setObjectName("label");

        horizontalLayout_2->addWidget(label);

        lineEdit = new QLineEdit(apppendrecord);
        lineEdit->setObjectName("lineEdit");
        lineEdit->setMaxLength(8);

        horizontalLayout_2->addWidget(lineEdit);


        gridLayout->addLayout(horizontalLayout_2, 1, 0, 1, 1);

        horizontalLayout_5 = new QHBoxLayout();
        horizontalLayout_5->setObjectName("horizontalLayout_5");
        label_7 = new QLabel(apppendrecord);
        label_7->setObjectName("label_7");

        horizontalLayout_5->addWidget(label_7);

        lineEdit_2 = new QLineEdit(apppendrecord);
        lineEdit_2->setObjectName("lineEdit_2");
        lineEdit_2->setMaxLength(50);

        horizontalLayout_5->addWidget(lineEdit_2);


        gridLayout->addLayout(horizontalLayout_5, 2, 0, 1, 1);

        horizontalLayout_6 = new QHBoxLayout();
        horizontalLayout_6->setObjectName("horizontalLayout_6");
        label_8 = new QLabel(apppendrecord);
        label_8->setObjectName("label_8");

        horizontalLayout_6->addWidget(label_8);

        comboBox_3 = new QComboBox(apppendrecord);
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->addItem(QString());
        comboBox_3->setObjectName("comboBox_3");

        horizontalLayout_6->addWidget(comboBox_3);


        gridLayout->addLayout(horizontalLayout_6, 5, 0, 1, 1);

        horizontalLayout_7 = new QHBoxLayout();
        horizontalLayout_7->setSpacing(30);
        horizontalLayout_7->setObjectName("horizontalLayout_7");
        pushButton_2 = new QPushButton(apppendrecord);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setAutoFillBackground(true);

        horizontalLayout_7->addWidget(pushButton_2);

        pushButton = new QPushButton(apppendrecord);
        pushButton->setObjectName("pushButton");
        pushButton->setMouseTracking(false);

        horizontalLayout_7->addWidget(pushButton);


        gridLayout->addLayout(horizontalLayout_7, 7, 0, 1, 1);


        gridLayout_2->addLayout(gridLayout, 0, 0, 1, 1);


        retranslateUi(apppendrecord);

        QMetaObject::connectSlotsByName(apppendrecord);
    } // setupUi

    void retranslateUi(QWidget *apppendrecord)
    {
        apppendrecord->setWindowTitle(QCoreApplication::translate("apppendrecord", "Form", nullptr));
        label_2->setText(QCoreApplication::translate("apppendrecord", "\347\274\272\350\257\276\347\261\273\345\236\213", nullptr));
        comboBox->setItemText(0, QCoreApplication::translate("apppendrecord", "\350\277\237\345\210\260", nullptr));
        comboBox->setItemText(1, QCoreApplication::translate("apppendrecord", "\346\227\251\351\200\200", nullptr));
        comboBox->setItemText(2, QCoreApplication::translate("apppendrecord", "\350\257\267\345\201\207", nullptr));
        comboBox->setItemText(3, QCoreApplication::translate("apppendrecord", "\346\227\267\350\257\276", nullptr));

        comboBox->setCurrentText(QCoreApplication::translate("apppendrecord", "\350\277\237\345\210\260", nullptr));
        label_3->setText(QCoreApplication::translate("apppendrecord", "\347\274\272\350\257\276\346\227\266\346\256\265", nullptr));
        comboBox_2->setItemText(0, QCoreApplication::translate("apppendrecord", "1~2", nullptr));
        comboBox_2->setItemText(1, QCoreApplication::translate("apppendrecord", "3~4", nullptr));
        comboBox_2->setItemText(2, QCoreApplication::translate("apppendrecord", "5~6", nullptr));
        comboBox_2->setItemText(3, QCoreApplication::translate("apppendrecord", "7~8", nullptr));

        label_9->setText(QCoreApplication::translate("apppendrecord", "                                                              \346\267\273\345\212\240\350\256\260\345\275\225\344\277\241\346\201\257", nullptr));
        label_4->setText(QCoreApplication::translate("apppendrecord", "\345\271\264", nullptr));
        label_5->setText(QCoreApplication::translate("apppendrecord", "\346\234\210", nullptr));
        label_6->setText(QCoreApplication::translate("apppendrecord", "\346\227\245", nullptr));
        label->setText(QCoreApplication::translate("apppendrecord", "\345\255\246\345\217\267\357\274\232", nullptr));
        label_7->setText(QCoreApplication::translate("apppendrecord", "\345\247\223\345\220\215\357\274\232", nullptr));
        label_8->setText(QCoreApplication::translate("apppendrecord", "\350\257\276\347\250\213\345\220\215\347\247\260", nullptr));
        comboBox_3->setItemText(0, QCoreApplication::translate("apppendrecord", "\346\225\260\345\255\246", nullptr));
        comboBox_3->setItemText(1, QCoreApplication::translate("apppendrecord", "\350\213\261\350\257\255", nullptr));
        comboBox_3->setItemText(2, QCoreApplication::translate("apppendrecord", "\347\211\251\347\220\206", nullptr));
        comboBox_3->setItemText(3, QCoreApplication::translate("apppendrecord", "\346\224\277\346\262\273", nullptr));

        pushButton_2->setText(QCoreApplication::translate("apppendrecord", "\346\224\276\345\274\203\346\267\273\345\212\240", nullptr));
        pushButton->setText(QCoreApplication::translate("apppendrecord", "\347\241\256\350\256\244\346\267\273\345\212\240", nullptr));
    } // retranslateUi

};

namespace Ui {
    class apppendrecord: public Ui_apppendrecord {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_APPPENDRECORD_H
