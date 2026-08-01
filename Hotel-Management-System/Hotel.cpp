#include <iostream>
#include <fstream>
#include "Hotel.h"

using namespace std;

// Constructor
Hotel::Hotel()
{
    customerCount = 0;
}

// Initialize Rooms
void Hotel::initializeRooms()
{
    rooms[0].setRoom(101, "Single");
    rooms[1].setRoom(102, "Single");
    rooms[2].setRoom(103, "Single");

    rooms[3].setRoom(104, "Double");
    rooms[4].setRoom(105, "Double");
    rooms[5].setRoom(106, "Double");

    rooms[6].setRoom(107, "Suite");
    rooms[7].setRoom(108, "Suite");
    rooms[8].setRoom(109, "Suite");
    rooms[9].setRoom(110, "Suite");
}

// Display Rooms
void Hotel::displayRooms()
{
    cout << "\n========== ROOM DETAILS ==========\n";

    for(int i = 0; i < 10; i++)
    {
        cout << "\nRoom Number : " << rooms[i].getRoomNumber() << endl;
        cout << "Room Type   : " << rooms[i].getRoomType() << endl;

        if(rooms[i].getBookingStatus())
            cout << "Status      : Booked" << endl;
        else
            cout << "Status      : Available" << endl;

        cout << "-----------------------------" << endl;
    }
}

// Book Room
void Hotel::bookRoom()
{
    int roomNo;
    int id;
    string name;
    string phone;

    cout << "\n========== BOOK ROOM ==========\n";
    cout << "Enter Room Number: ";
    cin >> roomNo;

    // Search Room
    for(int i = 0; i < 10; i++)
    {
        if(rooms[i].getRoomNumber() == roomNo)
        {
            // Check if already booked
            if(rooms[i].getBookingStatus())
            {
                cout << "\nRoom is already booked!\n";
                return;
            }

            // Customer Details
            cout << "Enter Customer ID: ";
            cin >> id;

            cin.ignore();

            cout << "Enter Customer Name: ";
            getline(cin, name);

            cout << "Enter Phone Number: ";
            getline(cin, phone);

            // Save Customer
            customers[customerCount].setCustomer(id, name, phone, roomNo);

            // Book Room
            rooms[i].bookRoom();

            customerCount++;
            saveToFile();

            cout << "\nRoom booked successfully!\n";

            return;
        }
    }

    cout << "\nInvalid Room Number!\n";
}

// Checkout Room
void Hotel::checkoutRoom()
{
    int roomNo;
    bool found = false;

    cout << "\n========== CHECKOUT ==========\n";
    cout << "Enter Room Number: ";
    cin >> roomNo;

    for(int i = 0; i < 10; i++)
    {
        if(rooms[i].getRoomNumber() == roomNo)
        {
            found = true;

            if(!rooms[i].getBookingStatus())
            {
                cout << "\nRoom is already available!\n";
                return;
            }

            rooms[i].checkoutRoom();

            cout << "\nCheckout successful!\n";

            return;
        }
    }

    if(!found)
    {
        cout << "\nInvalid Room Number!\n";
    }
}

// Search Customer
void Hotel::searchCustomer()
{
    int id;
    bool found = false;

    cout << "\n========== SEARCH CUSTOMER ==========\n";
    cout << "Enter Customer ID: ";
    cin >> id;

    for(int i = 0; i < customerCount; i++)
    {
        if(customers[i].getCustomerID() == id)
        {
            customers[i].displayCustomer();
            found = true;
            break;
        }
    }

    if(!found)
    {
        cout << "\nCustomer not found!\n";
    }
}
// Save Customer Records
void Hotel::saveToFile()
{
    ofstream file("customers.txt");

    if(!file)
    {
        cout << "Error opening file!" << endl;
        return;
    }

    file << customerCount << endl;

    for(int i = 0; i < customerCount; i++)
    {
        file << customers[i].getCustomerID() << endl;
        file << customers[i].getCustomerName() << endl;
        file << customers[i].getPhoneNumber() << endl;
        file << customers[i].getRoomNumber() << endl;
    }

    file.close();
}

// Load Customer Records
void Hotel::loadFromFile()
{
    ifstream file("customers.txt");

    if(!file)
    {
        return;
    }

    file >> customerCount;
    file.ignore();

    for(int i = 0; i < customerCount; i++)
    {
        int id;
        int room;
        string name;
        string phone;

        file >> id;
        file.ignore();

        getline(file, name);
        getline(file, phone);

        file >> room;
        file.ignore();

        customers[i].setCustomer(id, name, phone, room);

        // Mark room as booked
        for(int j = 0; j < 10; j++)
        {
            if(rooms[j].getRoomNumber() == room)
            {
                rooms[j].bookRoom();
                break;
            }
        }
    }

    file.close();
}
