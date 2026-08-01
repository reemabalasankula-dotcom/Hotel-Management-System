#include "Room.h"

// Constructor
Room::Room()
{
    roomNumber = 0;
    roomType = "";
    isBooked = false;
}

// Set Room Details
void Room::setRoom(int number, string type)
{
    roomNumber = number;
    roomType = type;
}

// Get Room Number
int Room::getRoomNumber()
{
    return roomNumber;
}

// Get Room Type
string Room::getRoomType()
{
    return roomType;
}

// Check Booking Status
bool Room::getBookingStatus()
{
    return isBooked;
}

// Book Room
void Room::bookRoom()
{
    isBooked = true;
}

// Checkout Room
void Room::checkoutRoom()
{
    isBooked = false;
}
