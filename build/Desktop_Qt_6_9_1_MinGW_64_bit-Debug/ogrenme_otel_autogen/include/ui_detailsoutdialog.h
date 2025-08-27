/********************************************************************************
** Form generated from reading UI file 'detailsoutdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DETAILSOUTDIALOG_H
#define UI_DETAILSOUTDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_detailsoutdialog
{
public:
    QLabel *label;
    QLabel *label_roomno;
    QLabel *label_2;
    QLabel *label_customername;
    QLabel *label_3;
    QLabel *label_4;
    QLabel *label_extra;
    QTextEdit *textEdit;
    QPushButton *pushButton_ok;
    QPushButton *pushButton_cancel;
    QLabel *label_5;
    QLabel *label_payment;

    void setupUi(QDialog *detailsoutdialog)
    {
        if (detailsoutdialog->objectName().isEmpty())
            detailsoutdialog->setObjectName("detailsoutdialog");
        detailsoutdialog->resize(400, 300);
        label = new QLabel(detailsoutdialog);
        label->setObjectName("label");
        label->setGeometry(QRect(30, 40, 61, 16));
        label_roomno = new QLabel(detailsoutdialog);
        label_roomno->setObjectName("label_roomno");
        label_roomno->setGeometry(QRect(90, 40, 49, 16));
        label_2 = new QLabel(detailsoutdialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(30, 60, 49, 16));
        label_customername = new QLabel(detailsoutdialog);
        label_customername->setObjectName("label_customername");
        label_customername->setGeometry(QRect(90, 60, 49, 16));
        label_3 = new QLabel(detailsoutdialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(30, 100, 49, 16));
        label_4 = new QLabel(detailsoutdialog);
        label_4->setObjectName("label_4");
        label_4->setGeometry(QRect(30, 130, 49, 16));
        label_extra = new QLabel(detailsoutdialog);
        label_extra->setObjectName("label_extra");
        label_extra->setGeometry(QRect(80, 130, 49, 16));
        textEdit = new QTextEdit(detailsoutdialog);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(70, 90, 91, 31));
        pushButton_ok = new QPushButton(detailsoutdialog);
        pushButton_ok->setObjectName("pushButton_ok");
        pushButton_ok->setGeometry(QRect(230, 260, 75, 24));
        pushButton_cancel = new QPushButton(detailsoutdialog);
        pushButton_cancel->setObjectName("pushButton_cancel");
        pushButton_cancel->setGeometry(QRect(310, 260, 75, 24));
        label_5 = new QLabel(detailsoutdialog);
        label_5->setObjectName("label_5");
        label_5->setGeometry(QRect(30, 160, 91, 31));
        QFont font;
        font.setPointSize(16);
        font.setUnderline(true);
        label_5->setFont(font);
        label_payment = new QLabel(detailsoutdialog);
        label_payment->setObjectName("label_payment");
        label_payment->setGeometry(QRect(120, 150, 261, 51));
        QFont font1;
        font1.setPointSize(16);
        label_payment->setFont(font1);

        retranslateUi(detailsoutdialog);

        QMetaObject::connectSlotsByName(detailsoutdialog);
    } // setupUi

    void retranslateUi(QDialog *detailsoutdialog)
    {
        detailsoutdialog->setWindowTitle(QCoreApplication::translate("detailsoutdialog", "Dialog", nullptr));
        label->setText(QCoreApplication::translate("detailsoutdialog", "Room no:", nullptr));
        label_roomno->setText(QCoreApplication::translate("detailsoutdialog", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("detailsoutdialog", "Name:", nullptr));
        label_customername->setText(QCoreApplication::translate("detailsoutdialog", "TextLabel", nullptr));
        label_3->setText(QCoreApplication::translate("detailsoutdialog", "Days:", nullptr));
        label_4->setText(QCoreApplication::translate("detailsoutdialog", "Extra:", nullptr));
        label_extra->setText(QCoreApplication::translate("detailsoutdialog", "TextLabel", nullptr));
        pushButton_ok->setText(QCoreApplication::translate("detailsoutdialog", "Ok", nullptr));
        pushButton_cancel->setText(QCoreApplication::translate("detailsoutdialog", "Cancel", nullptr));
        label_5->setText(QCoreApplication::translate("detailsoutdialog", "Payment:", nullptr));
        label_payment->setText(QCoreApplication::translate("detailsoutdialog", "Please write Days", nullptr));
    } // retranslateUi

};

namespace Ui {
    class detailsoutdialog: public Ui_detailsoutdialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DETAILSOUTDIALOG_H
