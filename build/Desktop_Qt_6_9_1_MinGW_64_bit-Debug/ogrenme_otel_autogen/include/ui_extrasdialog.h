/********************************************************************************
** Form generated from reading UI file 'extrasdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_EXTRASDIALOG_H
#define UI_EXTRASDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_extrasdialog
{
public:
    QLabel *label;
    QLabel *label_extra;
    QPushButton *pushButton;
    QPushButton *pushButton_2;
    QTextEdit *textEdit;
    QLabel *label_3;
    QPushButton *pushButton_room101;
    QPushButton *pushButton_room102;
    QPushButton *pushButton_room103;
    QPushButton *pushButton_room201;
    QPushButton *pushButton_room202;
    QLabel *label_2;
    QLabel *label_selectedroom;

    void setupUi(QDialog *extrasdialog)
    {
        if (extrasdialog->objectName().isEmpty())
            extrasdialog->setObjectName("extrasdialog");
        extrasdialog->resize(400, 300);
        label = new QLabel(extrasdialog);
        label->setObjectName("label");
        label->setGeometry(QRect(10, 210, 171, 51));
        QFont font;
        font.setPointSize(16);
        label->setFont(font);
        label_extra = new QLabel(extrasdialog);
        label_extra->setObjectName("label_extra");
        label_extra->setGeometry(QRect(150, 210, 211, 51));
        label_extra->setFont(font);
        pushButton = new QPushButton(extrasdialog);
        pushButton->setObjectName("pushButton");
        pushButton->setGeometry(QRect(230, 260, 75, 24));
        pushButton_2 = new QPushButton(extrasdialog);
        pushButton_2->setObjectName("pushButton_2");
        pushButton_2->setGeometry(QRect(310, 260, 75, 24));
        textEdit = new QTextEdit(extrasdialog);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(10, 190, 281, 31));
        label_3 = new QLabel(extrasdialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(20, 170, 61, 16));
        pushButton_room101 = new QPushButton(extrasdialog);
        pushButton_room101->setObjectName("pushButton_room101");
        pushButton_room101->setGeometry(QRect(30, 20, 71, 41));
        pushButton_room102 = new QPushButton(extrasdialog);
        pushButton_room102->setObjectName("pushButton_room102");
        pushButton_room102->setGeometry(QRect(120, 20, 71, 41));
        pushButton_room103 = new QPushButton(extrasdialog);
        pushButton_room103->setObjectName("pushButton_room103");
        pushButton_room103->setGeometry(QRect(210, 20, 81, 41));
        pushButton_room201 = new QPushButton(extrasdialog);
        pushButton_room201->setObjectName("pushButton_room201");
        pushButton_room201->setGeometry(QRect(30, 80, 71, 41));
        pushButton_room202 = new QPushButton(extrasdialog);
        pushButton_room202->setObjectName("pushButton_room202");
        pushButton_room202->setGeometry(QRect(120, 80, 171, 41));
        label_2 = new QLabel(extrasdialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 140, 91, 16));
        label_selectedroom = new QLabel(extrasdialog);
        label_selectedroom->setObjectName("label_selectedroom");
        label_selectedroom->setGeometry(QRect(120, 140, 111, 16));

        retranslateUi(extrasdialog);

        QMetaObject::connectSlotsByName(extrasdialog);
    } // setupUi

    void retranslateUi(QDialog *extrasdialog)
    {
        extrasdialog->setWindowTitle(QCoreApplication::translate("extrasdialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("extrasdialog", "Extra Payment:", nullptr));
        label_extra->setText(QCoreApplication::translate("extrasdialog", "Select Room", nullptr));
        pushButton->setText(QCoreApplication::translate("extrasdialog", "Ok", nullptr));
        pushButton_2->setText(QCoreApplication::translate("extrasdialog", "Cancel", nullptr));
        label_3->setText(QCoreApplication::translate("extrasdialog", "Write Extra", nullptr));
        pushButton_room101->setText(QCoreApplication::translate("extrasdialog", "101", nullptr));
        pushButton_room102->setText(QCoreApplication::translate("extrasdialog", "102", nullptr));
        pushButton_room103->setText(QCoreApplication::translate("extrasdialog", "103", nullptr));
        pushButton_room201->setText(QCoreApplication::translate("extrasdialog", "201", nullptr));
        pushButton_room202->setText(QCoreApplication::translate("extrasdialog", "202", nullptr));
        label_2->setText(QCoreApplication::translate("extrasdialog", "Selected room:", nullptr));
        label_selectedroom->setText(QCoreApplication::translate("extrasdialog", "Select a room", nullptr));
    } // retranslateUi

};

namespace Ui {
    class extrasdialog: public Ui_extrasdialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_EXTRASDIALOG_H
