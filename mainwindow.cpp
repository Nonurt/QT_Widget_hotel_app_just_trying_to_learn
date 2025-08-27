#include "mainwindow.h"
#include "./ui_mainwindow.h"
#include "roomsdialog.h"
#include "extrasdialog.h"


MainWindow::MainWindow(QWidget *parent)
    : QMainWindow(parent)
    , ui(new Ui::MainWindow)
{
    ui->setupUi(this);
}

MainWindow::~MainWindow()
{
    delete ui;
}

void MainWindow::on_pushButton_checkin_clicked()
{
    RoomsDialog* roomsDialog = new RoomsDialog();
    roomsDialog->setIsCheckinPressed(true);
    auto ret = roomsDialog->exec();

    if(ret == QDialog::Accepted){
        qDebug() << "Ok pressed";
    }
    else{
        qDebug() << "Cancel pressed";
    }

    delete roomsDialog;

}


void MainWindow::on_pushButton_checkout_clicked()
{
    RoomsDialog* roomsDialog = new RoomsDialog();
    roomsDialog->setIsCheckinPressed(false);
    auto ret = roomsDialog->exec();

    if(ret == QDialog::Accepted){
        qDebug() << "Ok pressed";
    }
    else{
        qDebug() << "Cancel pressed";
    }

    delete roomsDialog;

}


void MainWindow::on_pushButton_extra_clicked()
{
    extrasdialog* extra = new extrasdialog();


    auto ret = extra->exec();

    if(ret == QDialog::Accepted){
        qDebug() << "Ok pressed";
    }
    else{
        qDebug() << "Cancel pressed";
    }

    delete extra;

}

