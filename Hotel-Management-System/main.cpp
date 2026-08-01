#include <iostream>
#include "Hotel.h"

using namespace std;

int main()
{
    Hotel hotel;

    hotel.initializeRooms();
    hotel.loadFromFile();

    int choice;

    do
    {
        cout << "\n===================================";
        cout << "\n HOTEL MANAGEMENT SYSTEM";
        cout << "\n===================================";
        cout << "\n1. Display Rooms";
        cout << "\n2. Book Room";
        cout << "\n3. Checkout Room";
        cout << "\n4. Search Customer";
        cout << "\n5. Exit";
        cout << "\n===================================";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                hotel.displayRooms();
                break;

            case 2:
                hotel.bookRoom();
                break;

            case 3:
                hotel.checkoutRoom();
                break;

            case 4:
                hotel.searchCustomer();
                break;

            case 5:
                cout << "\nThank you for using Hotel Management System!\n";
                break;

            default:
                cout << "\nInvalid Choice! Please try again.\n";
        }

    } while(choice != 5);

    return 0;
}
