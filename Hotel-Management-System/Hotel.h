#ifndef HOTEL_H
#define HOTEL_H

#include "Room.h"
#include "Customer.h"

class Hotel
{
private:
    Room rooms[10];
    Customer customers[10];
    int customerCount;

public:
    // Constructor
    Hotel();

    // Initialize Rooms
    void initializeRooms();

    // Display Rooms
    void displayRooms();

    // Hotel Operations
    void bookRoom();
    void checkoutRoom();
    void searchCustomer();

    // File Handling
    void saveToFile();
    void loadFromFile();
};

#endif
