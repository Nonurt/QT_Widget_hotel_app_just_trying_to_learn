/********************************************************************************
** Form generated from reading UI file 'roomsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_ROOMSDIALOG_H
#define UI_ROOMSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QGroupBox>
#include <QtWidgets/QPushButton>

QT_BEGIN_NAMESPACE

class Ui_RoomsDialog
{
public:
    QGroupBox *groupBox;
    QPushButton *pushButton_room101;
    QPushButton *pushButton_room102;
    QPushButton *pushButton_room103;
    QGroupBox *groupBox_2;
    QPushButton *pushButton_room201;
    QPushButton *pushButton_room202;
    QPushButton *pushButton_ok;
    QPushButton *pushButton_cancel;

    void setupUi(QDialog *RoomsDialog)
    {
        if (RoomsDialog->objectName().isEmpty())
            RoomsDialog->setObjectName("RoomsDialog");
        RoomsDialog->resize(400, 300);
        groupBox = new QGroupBox(RoomsDialog);
        groupBox->setObjectName("groupBox");
        groupBox->setGeometry(QRect(10, 10, 381, 111));
        pushButton_room101 = new QPushButton(groupBox);
        pushButton_room101->setObjectName("pushButton_room101");
        pushButton_room101->setGeometry(QRect(10, 20, 121, 81));
        pushButton_room102 = new QPushButton(groupBox);
        pushButton_room102->setObjectName("pushButton_room102");
        pushButton_room102->setGeometry(QRect(130, 20, 121, 81));
        pushButton_room103 = new QPushButton(groupBox);
        pushButton_room103->setObjectName("pushButton_room103");
        pushButton_room103->setGeometry(QRect(250, 20, 121, 81));
        groupBox_2 = new QGroupBox(RoomsDialog);
        groupBox_2->setObjectName("groupBox_2");
        groupBox_2->setGeometry(QRect(10, 140, 381, 111));
        pushButton_room201 = new QPushButton(groupBox_2);
        pushButton_room201->setObjectName("pushButton_room201");
        pushButton_room201->setGeometry(QRect(10, 20, 121, 81));
        pushButton_room202 = new QPushButton(groupBox_2);
        pushButton_room202->setObjectName("pushButton_room202");
        pushButton_room202->setGeometry(QRect(140, 20, 231, 81));
        pushButton_ok = new QPushButton(RoomsDialog);
        pushButton_ok->setObjectName("pushButton_ok");
        pushButton_ok->setGeometry(QRect(230, 270, 75, 24));
        pushButton_cancel = new QPushButton(RoomsDialog);
        pushButton_cancel->setObjectName("pushButton_cancel");
        pushButton_cancel->setGeometry(QRect(310, 270, 75, 24));

        retranslateUi(RoomsDialog);

        QMetaObject::connectSlotsByName(RoomsDialog);
    } // setupUi

    void retranslateUi(QDialog *RoomsDialog)
    {
        RoomsDialog->setWindowTitle(QCoreApplication::translate("RoomsDialog", "Dialog", nullptr));
        groupBox->setTitle(QCoreApplication::translate("RoomsDialog", "Floor - 1", nullptr));
        pushButton_room101->setText(QCoreApplication::translate("RoomsDialog", "101", nullptr));
        pushButton_room102->setText(QCoreApplication::translate("RoomsDialog", "102", nullptr));
        pushButton_room103->setText(QCoreApplication::translate("RoomsDialog", "103", nullptr));
        groupBox_2->setTitle(QCoreApplication::translate("RoomsDialog", "Floor - 2", nullptr));
        pushButton_room201->setText(QCoreApplication::translate("RoomsDialog", "201", nullptr));
        pushButton_room202->setText(QCoreApplication::translate("RoomsDialog", "202(Suite)", nullptr));
        pushButton_ok->setText(QCoreApplication::translate("RoomsDialog", "Ok", nullptr));
        pushButton_cancel->setText(QCoreApplication::translate("RoomsDialog", "Cancel", nullptr));
    } // retranslateUi

};

namespace Ui {
    class RoomsDialog: public Ui_RoomsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_ROOMSDIALOG_H
