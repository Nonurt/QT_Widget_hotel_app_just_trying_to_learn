#ifndef DETAILSOUTDIALOG_H
#define DETAILSOUTDIALOG_H

#include <QDialog>
#include "roomsdialog.h"

namespace Ui {
class detailsoutdialog;
}

class detailsoutdialog : public QDialog
{
    Q_OBJECT

public:
    explicit detailsoutdialog(QWidget *parent = nullptr);
    ~detailsoutdialog();

private slots:
    void on_pushButton_ok_clicked();

    void on_pushButton_cancel_clicked();

    void on_textEdit_textChanged();

private:
    Ui::detailsoutdialog *ui;
    RoomsDialog* pDialog;
    bool isdaychanged;
    int totalcost;
    int roomnumber;
    int days;
};

#endif // DETAILSOUTDIALOG_H
