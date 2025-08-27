#ifndef EXTRASDIALOG_H
#define EXTRASDIALOG_H

#include <QDialog>

namespace Ui {
class extrasdialog;
}

class extrasdialog : public QDialog
{
    Q_OBJECT

public:
    explicit extrasdialog(QWidget *parent = nullptr);
    ~extrasdialog();

    int getSelectedroom() const;
    void setSelectedroom(int newSelectedroom);

    bool getIsroomselected() const;
    void setIsroomselected(bool newIsroomselected);

private slots:
    void on_pushButton_clicked();

    void on_pushButton_2_clicked();

    void on_textEdit_textChanged();

    void on_pushButton_room101_clicked();

    void on_pushButton_room102_clicked();

    void on_pushButton_room103_clicked();

    void on_pushButton_room201_clicked();

    void on_pushButton_room202_clicked();

private:
    Ui::extrasdialog *ui;
    int selectedroom;
    bool isroomselected;
    int extra;
    int lastExtra;
};

#endif // EXTRASDIALOG_H
