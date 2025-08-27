/********************************************************************************
** Form generated from reading UI file 'detailsdialog.ui'
**
** Created by: Qt User Interface Compiler version 6.9.1
**
** WARNING! All changes made in this file will be lost when recompiling UI file!
********************************************************************************/

#ifndef UI_DETAILSDIALOG_H
#define UI_DETAILSDIALOG_H

#include <QtCore/QVariant>
#include <QtWidgets/QApplication>
#include <QtWidgets/QDialog>
#include <QtWidgets/QLabel>
#include <QtWidgets/QPushButton>
#include <QtWidgets/QTextEdit>

QT_BEGIN_NAMESPACE

class Ui_DetailsDialog
{
public:
    QPushButton *pushButton_ok;
    QPushButton *pushButton_cancel;
    QTextEdit *textEdit;
    QLabel *label_roomno;
    QLabel *label_2;
    QLabel *label_3;

    void setupUi(QDialog *DetailsDialog)
    {
        if (DetailsDialog->objectName().isEmpty())
            DetailsDialog->setObjectName("DetailsDialog");
        DetailsDialog->resize(400, 300);
        pushButton_ok = new QPushButton(DetailsDialog);
        pushButton_ok->setObjectName("pushButton_ok");
        pushButton_ok->setGeometry(QRect(230, 270, 75, 24));
        pushButton_cancel = new QPushButton(DetailsDialog);
        pushButton_cancel->setObjectName("pushButton_cancel");
        pushButton_cancel->setGeometry(QRect(310, 270, 75, 24));
        textEdit = new QTextEdit(DetailsDialog);
        textEdit->setObjectName("textEdit");
        textEdit->setGeometry(QRect(70, 120, 271, 31));
        label_roomno = new QLabel(DetailsDialog);
        label_roomno->setObjectName("label_roomno");
        label_roomno->setGeometry(QRect(70, 70, 161, 41));
        label_2 = new QLabel(DetailsDialog);
        label_2->setObjectName("label_2");
        label_2->setGeometry(QRect(20, 130, 49, 16));
        label_3 = new QLabel(DetailsDialog);
        label_3->setObjectName("label_3");
        label_3->setGeometry(QRect(10, 80, 61, 21));

        retranslateUi(DetailsDialog);

        QMetaObject::connectSlotsByName(DetailsDialog);
    } // setupUi

    void retranslateUi(QDialog *DetailsDialog)
    {
        DetailsDialog->setWindowTitle(QCoreApplication::translate("DetailsDialog", "Dialog", nullptr));
        pushButton_ok->setText(QCoreApplication::translate("DetailsDialog", "Ok", nullptr));
        pushButton_cancel->setText(QCoreApplication::translate("DetailsDialog", "Cancel", nullptr));
        label_roomno->setText(QCoreApplication::translate("DetailsDialog", "TextLabel", nullptr));
        label_2->setText(QCoreApplication::translate("DetailsDialog", "Name", nullptr));
        label_3->setText(QCoreApplication::translate("DetailsDialog", "Room No:", nullptr));
    } // retranslateUi

};

namespace Ui {
    class DetailsDialog: public Ui_DetailsDialog {};
} // namespace Ui

QT_END_NAMESPACE

#endif // UI_DETAILSDIALOG_H
