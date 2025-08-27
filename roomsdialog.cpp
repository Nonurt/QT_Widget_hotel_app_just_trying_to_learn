#include "roomsdialog.h"
#include "ui_roomsdialog.h"
#include "hotel.h"
#include "detailsdialog.h"
#include "detailsoutdialog.h"


RoomsDialog::RoomsDialog(QWidget *parent)
    : QDialog(parent)
    , ui(new Ui::RoomsDialog)
{
    ui->setupUi(this);

    colorrooms();



}


void RoomsDialog::colorrooms(){
    colorRoomButton(101,ui->pushButton_room101);
    colorRoomButton(102,ui->pushButton_room102);
    colorRoomButton(103,ui->pushButton_room103);
    colorRoomButton(201,ui->pushButton_room201);
    colorRoomButton(202,ui->pushButton_room202);

}




void RoomsDialog::colorRoomButton(int roomnumber , QPushButton* button){
     hotel* otel = hotel::getInstance();
    room* r = otel->findRoom(roomnumber);
    if(r->isRoomOccupied()){
        button->setStyleSheet(
            "QPushButton { background-color: red; color: white; }"

            "QPushButton:hover{background-color: darkred;}"

            );
    } else{
        button->setStyleSheet(
            "QPushButton { background-color: green; color: white; }"

            "QPushButton:hover{background-color: darkgreen;}"

            );
    }




}

QString RoomsDialog::getCustomerName() const
{
    return customerName;
}

void RoomsDialog::setCustomerName(const QString &newCustomerName)
{
    customerName = newCustomerName;
}

int RoomsDialog::getClicked_room_number() const
{
    return clicked_room_number;
}

void RoomsDialog::setClicked_room_number(int newClicked_room_number)
{
    clicked_room_number = newClicked_room_number;
}






RoomsDialog::~RoomsDialog()
{
    delete ui;
}

void RoomsDialog::on_pushButton_ok_clicked()
{
    accept();
}


void RoomsDialog::on_pushButton_cancel_clicked()
{
    reject();
}







void RoomsDialog::buttonclicks_auto(int roomnumber){
    hotel* otel = hotel::getInstance();
    room* r = otel->findRoom(roomnumber);
    if(!(r->isRoomOccupied())){



        this->setClicked_room_number(roomnumber);
        DetailsDialog* detailsDialog = new DetailsDialog(this);
        auto ret = detailsDialog->exec();

        if(ret == QDialog::Accepted){
            qDebug() << "Ok pressed";


        }
        else{
            qDebug() << "Cancel pressed";
        }
    }
    //delete detailsDialog;


}




void RoomsDialog::buttonclicks_auto_checkout(int roomnumber){
    hotel* otel = hotel::getInstance();
    room* r = otel->findRoom(roomnumber);
     if((r->isRoomOccupied())){
         this->setClicked_room_number(roomnumber);
         detailsoutdialog* checkoutdialog = new detailsoutdialog(this);
         auto ret = checkoutdialog->exec();

         if(ret == QDialog::Accepted){
             colorrooms();
             qDebug() << "Ok pressed";


         }
         else{
             qDebug() << "Cancel pressed";
         }



     }

}






bool RoomsDialog::getIsCheckinPressed() const
{
    return isCheckinPressed;
}

void RoomsDialog::setIsCheckinPressed(bool newIsCheckinPressed)
{
    isCheckinPressed = newIsCheckinPressed;
}









void RoomsDialog::on_pushButton_room101_clicked()
{
    if(isCheckinPressed){
    RoomsDialog::buttonclicks_auto(101);
    }
    else{
        RoomsDialog::buttonclicks_auto_checkout(101);

    }
}


void RoomsDialog::on_pushButton_room102_clicked()
{
      if(isCheckinPressed){
    RoomsDialog::buttonclicks_auto(102);
      }
      else{
       RoomsDialog::buttonclicks_auto_checkout(102);
      }
}


void RoomsDialog::on_pushButton_room103_clicked()
{
      if(isCheckinPressed){
    RoomsDialog::buttonclicks_auto(103);
      }
      else{
        RoomsDialog::buttonclicks_auto_checkout(103);
      }
}


void RoomsDialog::on_pushButton_room201_clicked()
{
      if(isCheckinPressed){
    RoomsDialog::buttonclicks_auto(201);
      }
      else{
            RoomsDialog::buttonclicks_auto_checkout(201);
      }
}


void RoomsDialog::on_pushButton_room202_clicked()
{
      if(isCheckinPressed){
    RoomsDialog::buttonclicks_auto(202);
      }
      else{
            RoomsDialog::buttonclicks_auto_checkout(202);
      }
}

