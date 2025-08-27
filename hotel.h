#ifndef HOTEL_H
#define HOTEL_H

#include "room.h"
#include <vector>

using namespace std;

class hotel
{


private:
    static hotel* instance;
    vector<room> rooms;

    hotel();






public:
    static hotel* getInstance();

    room* findRoom(int roomNumber);

    ~hotel();
};

#endif // HOTEL_H
