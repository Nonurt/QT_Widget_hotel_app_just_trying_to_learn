#include "mainwindow.h"

#include <QApplication>
#include "hotel.h"

int main(int argc, char *argv[])
{
    QApplication a(argc, argv);
    MainWindow w;
    w.show();




    int result = a.exec();

    hotel* otel = hotel::getInstance();
    delete otel;


    return result;
}
