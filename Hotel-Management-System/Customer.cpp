#include <iostream>
#include "Customer.h"

using namespace std;

// Constructor
Customer::Customer()
{
    customerID = 0;
    customerName = "";
    phoneNumber = "";
    roomNumber = 0;
}

// Set Customer Details
void Customer::setCustomer(int id, string name, string phone, int room)
{
    customerID = id;
    customerName = name;
    phoneNumber = phone;
    roomNumber = room;
}

// Get Customer ID
int Customer::getCustomerID()
{
    return customerID;
}

// Get Customer Name
string Customer::getCustomerName()
{
    return customerName;
}

// Get Phone Number
string Customer::getPhoneNumber()
{
    return phoneNumber;
}

// Get Room Number
int Customer::getRoomNumber()
{
    return roomNumber;
}

// Display Customer Details
void Customer::displayCustomer()
{
    cout << "\n========== CUSTOMER DETAILS ==========" << endl;
    cout << "Customer ID : " << customerID << endl;
    cout << "Name        : " << customerName << endl;
    cout << "Phone       : " << phoneNumber << endl;
    cout << "Room Number : " << roomNumber << endl;
}
