#include "detailsdialog.h"
#include "ui_detailsdialog.h"
#include "roomsdialog.h"
#include "hotel.h"

DetailsDialog::DetailsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::DetailsDialog)
{
    ui->setupUi(this);

    RoomsDialog* parentDialog = dynamic_cast<RoomsDialog*>(parent);
    pDialog = parentDialog;
    int roomno = parentDialog->getClicked_room_number();
    QString str = QString::number(roomno);
    ui->label_roomno->setText(str);



}

DetailsDialog::~DetailsDialog()
{
    delete ui;
}

void DetailsDialog::on_pushButton_ok_clicked()
{
   QString name = ui->textEdit->toPlainText();

    if(!name.isEmpty()){
       pDialog->setCustomerName(name);
        int roomno2 = pDialog->getClicked_room_number();
       hotel* otel2 = hotel::getInstance();
        room* r = otel2->findRoom(roomno2);

       r->checkIn(name.toStdString());

        pDialog->colorrooms();
    }
    accept();
}


void DetailsDialog::on_pushButton_cancel_clicked()
{
    reject();
}

