#ifndef ROOM_H
#define ROOM_H

#include <string>
using namespace std;


class room
{


private:
    int roomNumber;
    string guestName;
    int dailyRate;

    int extraExpenses;









public:
    room(int number, int rate);
      bool isOccupied;

    void checkIn(const string& name);
    void checkOut(int days);
    void addExtraExpenses(int amount);

    int getRoomNumber();
    bool isRoomOccupied();



    int getExtraExpenses() const;
    void setExtraExpenses(int newExtraExpenses);
    string getGuestName() const;
    void setGuestName(const string &newGuestName);
    int getDailyRate() const;
    void setDailyRate(int newDailyRate);
};

#endif // ROOM_H
