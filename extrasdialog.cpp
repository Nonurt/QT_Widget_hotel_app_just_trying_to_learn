#include "extrasdialog.h"
#include "ui_extrasdialog.h"
#include "hotel.h"
#include "roomsdialog.h"


extrasdialog::extrasdialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::extrasdialog)
{
    ui->setupUi(this);

    RoomsDialog roomsDialog;

    roomsDialog.colorRoomButton(101,ui->pushButton_room101);
    roomsDialog.colorRoomButton(101,ui->pushButton_room102);
    roomsDialog.colorRoomButton(101,ui->pushButton_room103);
    roomsDialog.colorRoomButton(101,ui->pushButton_room201);
    roomsDialog.colorRoomButton(101,ui->pushButton_room202);
     lastExtra = 0;


}

extrasdialog::~extrasdialog()
{
    delete ui;
}

void extrasdialog::on_pushButton_clicked()
{
accept();
}


void extrasdialog::on_pushButton_2_clicked()
{
reject();
}


void extrasdialog::on_textEdit_textChanged()
{

    if(isroomselected){

        QString str = ui->textEdit->toPlainText();

        bool ok;
        extra = str.toInt(&ok);  // ok true ise, str bir sayıdır

        if (ok) {

            hotel* otel2 = hotel::getInstance();
            room* r = otel2->findRoom(selectedroom);

            int diff = extra - lastExtra;
            r->addExtraExpenses(diff);
            int text_int = r->getExtraExpenses();
            ui->label_extra->setText(QString::number(text_int));

            lastExtra = extra;


        } else {
            ui->label_extra->setText("Please write number");

        }



    }
    else{
        ui->label_extra->setText("Select a room first");
    }

}


void extrasdialog::on_pushButton_room101_clicked()

{
    //room101
    selectedroom = 101;
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(selectedroom);
    if(r->isOccupied){
        ui->label_selectedroom->setText("101");
        isroomselected = true;
    }
    else{
        ui->label_selectedroom->setText("Please CheckIn First");
    }
}


void extrasdialog::on_pushButton_room102_clicked()
{
    //room102
    selectedroom = 102;
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(selectedroom);
    if(r->isOccupied){
        ui->label_selectedroom->setText("102");
        isroomselected = true;
        int text_int = r->getExtraExpenses();
        ui->label_extra->setText(QString::number(text_int));
    }
    else{
        ui->label_selectedroom->setText("Please CheckIn First");
    }

}


void extrasdialog::on_pushButton_room103_clicked()
{
    //room103
    selectedroom = 103;
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(selectedroom);
    if(r->isOccupied){
        ui->label_selectedroom->setText("103");
        isroomselected = true;
        int text_int = r->getExtraExpenses();
        ui->label_extra->setText(QString::number(text_int));
    }
    else{
        ui->label_selectedroom->setText("Please CheckIn First");
    }

}


void extrasdialog::on_pushButton_room201_clicked()
{
    //room201
    selectedroom = 201;
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(selectedroom);
    if(r->isOccupied){
        ui->label_selectedroom->setText("201");
        isroomselected = true;
    }
    else{
        ui->label_selectedroom->setText("Please CheckIn First");
        int text_int = r->getExtraExpenses();
        ui->label_extra->setText(QString::number(text_int));
    }

}


void extrasdialog::on_pushButton_room202_clicked()
{
    //room202
    selectedroom = 202;
    hotel* otel2 = hotel::getInstance();
    room* r = otel2->findRoom(selectedroom);
    if(r->isOccupied){
        ui->label_selectedroom->setText("202");
        isroomselected = true;
    }
    else{
        ui->label_selectedroom->setText("Please CheckIn First");
        int text_int = r->getExtraExpenses();
        ui->label_extra->setText(QString::number(text_int));
    }
}

bool extrasdialog::getIsroomselected() const
{
    return isroomselected;
}

void extrasdialog::setIsroomselected(bool newIsroomselected)
{
    isroomselected = newIsroomselected;
}

int extrasdialog::getSelectedroom() const
{
    return selectedroom;
}

void extrasdialog::setSelectedroom(int newSelectedroom)
{
    selectedroom = newSelectedroom;
}


