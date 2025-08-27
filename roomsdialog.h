#ifndef ROOMSDIALOG_H
#define ROOMSDIALOG_H

#include <QDialog>

namespace Ui {
class RoomsDialog;
}

class RoomsDialog : public QDialog
{
    Q_OBJECT

public:
    explicit RoomsDialog(QWidget *parent = nullptr);
    ~RoomsDialog();

    int getClicked_room_number() const;
    void setClicked_room_number(int newClicked_room_number);

    QString getCustomerName() const;
    void setCustomerName(const QString &newCustomerName);


    void colorrooms();
    void colorRoomButton(int roomnumber , QPushButton* button);

    bool getIsCheckinPressed() const;
    void setIsCheckinPressed(bool newIsCheckinPressed);

private slots:
    void on_pushButton_ok_clicked();

    void on_pushButton_cancel_clicked();

    void on_pushButton_room101_clicked();

    void on_pushButton_room102_clicked();

    void on_pushButton_room103_clicked();

    void on_pushButton_room201_clicked();

    void on_pushButton_room202_clicked();

private:
    Ui::RoomsDialog *ui;

    void buttonclicks_auto(int roomnumber);
    void buttonclicks_auto_checkout(int roomnumber);
    int clicked_room_number;
    QString customerName;
    bool isCheckinPressed;
};

#endif // ROOMSDIALOG_H
