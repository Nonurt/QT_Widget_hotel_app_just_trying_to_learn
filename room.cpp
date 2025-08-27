#include "room.h"
#include <iostream>

using namespace std;

int room::getExtraExpenses() const
{
    return extraExpenses;
}

void room::setExtraExpenses(int newExtraExpenses)
{
    extraExpenses = newExtraExpenses;
}

string room::getGuestName() const
{
    return guestName;
}

void room::setGuestName(const string &newGuestName)
{
    guestName = newGuestName;
}

int room::getDailyRate() const
{
    return dailyRate;
}

void room::setDailyRate(int newDailyRate)
{
    dailyRate = newDailyRate;
}

room::room(int number, int rate) {
    roomNumber = number;
    dailyRate = rate;
    guestName = "";
    isOccupied = false;
    extraExpenses = 0;
}



void room::checkIn(const string& name){
    if(!isOccupied){
        guestName = name;
        isOccupied = true;

    }
    else{

    }

}



void room::checkOut(int days){
    if(isOccupied){
        int totalCost = (days*dailyRate) + extraExpenses;
        guestName = "";
        isOccupied = false;
        extraExpenses = 0;

    }
    else{

    }



}


void room::addExtraExpenses(int amount){
    extraExpenses += amount;
}




int room::getRoomNumber(){
    return roomNumber;
}


bool room::isRoomOccupied(){
    return isOccupied;
}










