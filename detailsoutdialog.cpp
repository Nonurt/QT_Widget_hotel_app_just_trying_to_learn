#include "detailsoutdialog.h"
#include "ui_detailsoutdialog.h"
#include "roomsdialog.h"
#include "hotel.h"


detailsoutdialog::detailsoutdialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::detailsoutdialog)
{
    ui->setupUi(this);


    RoomsDialog* parentDialog = dynamic_cast<RoomsDialog*>(parent);
    pDialog = parentDialog;
    int roomno = parentDialog->getClicked_room_number();
    QString str = QString::number(roomno);
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(roomno);
    ui->label_roomno->setText(str);
    QString customername = QString::fromStdString(r->getGuestName());
    ui->label_customername->setText(customername);
    int extra = r->getExtraExpenses();
    str = QString::number(extra);
    ui->label_extra->setText(str);
    roomnumber = roomno;


}

detailsoutdialog::~detailsoutdialog()
{
    delete ui;
}

void detailsoutdialog::on_pushButton_ok_clicked()
{
    if(isdaychanged){
        hotel* otel2 = hotel::getInstance();
        room* r = otel2->findRoom(roomnumber);
        r->checkOut(days);



    accept();
    }
}


void detailsoutdialog::on_pushButton_cancel_clicked()
{
    reject();
}


void detailsoutdialog::on_textEdit_textChanged()
{
    QString str = ui->textEdit->toPlainText();

    bool ok;
    days = str.toInt(&ok);  // ok true ise, str bir sayıdır

    if (ok) {
        isdaychanged = true;




        hotel* otel2 = hotel::getInstance();
        room* r = otel2->findRoom(roomnumber);

        int rate = r->getDailyRate();
        totalcost = 0;
        totalcost = rate*days + r->getExtraExpenses();

         QString str = QString::number(totalcost);
        ui->label_payment->setText(str);





    } else {
        ui->label_payment->setText("Please write number");

    }
}
