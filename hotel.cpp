#include "hotel.h"


using namespace std;

hotel* hotel::instance = nullptr;







hotel::hotel() {

    rooms.emplace_back(101,250);
    rooms.emplace_back(102,250);
    rooms.emplace_back(103,250);
    rooms.emplace_back(201,250);
    rooms.emplace_back(202,750);

}


hotel* hotel::getInstance(){
    if(instance == nullptr){
        instance = new hotel();

    }
      return instance;
}

room* hotel::findRoom(int roomNumber){

    for(auto& room : rooms){
        if(room.getRoomNumber() == roomNumber){
            return &room;
        }
    }
    return nullptr;
}


hotel::~hotel(){
    delete instance;
}
