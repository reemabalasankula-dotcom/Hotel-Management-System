#ifndef ROOM_H
#define ROOM_H

#include <string>

using namespace std;

class Room
{
private:
    int roomNumber;
    string roomType;
    bool isBooked;

public:
    // Constructor
    Room();

    // Setter
    void setRoom(int number, string type);

    // Getters
    int getRoomNumber();
    string getRoomType();
    bool getBookingStatus();

    // Functions
    void bookRoom();
    void checkoutRoom();
};

#endif
