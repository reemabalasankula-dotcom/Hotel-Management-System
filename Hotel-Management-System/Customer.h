#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <string>

using namespace std;

class Customer
{
private:
    int customerID;
    string customerName;
    string phoneNumber;
    int roomNumber;

public:
    // Constructor
    Customer();

    // Setter
    void setCustomer(int id, string name, string phone, int room);

    // Getters
    int getCustomerID();
    string getCustomerName();
    string getPhoneNumber();
    int getRoomNumber();

    // Display Customer Details
    void displayCustomer();
};

#endif
