#include <iostream>
using namespace std;

class Vehicle
{
private:
    string chassisNumber;

protected:
    double basePrice;

public:
    Vehicle(string cin, double price) // constructure to set ChassisNumber & BasePrice
    {
        chassisNumber = cin;
        basePrice = price;
    }

    ~Vehicle() // destructre to destroy Vehicle information
    {
        cout << "# Vehicle information has been destroyed !\n";
    }

    void displayDetails() // member function to display Base Price
    {
        cout << "=> BasePrice : " << basePrice << endl;
    }

    friend void printChassisReport(Vehicle Obj1); // friend function to get customer information
};

void printChassisReport(Vehicle OBJ1) // here is the friend function (Note : here we must put Object so we access to private variables)
{
    cout << "- Chassis Number : " << OBJ1.chassisNumber << endl;

    cout << "- Base Price : " << OBJ1.basePrice << endl;
}

class Car : public Vehicle
{
private:
    double customsTax;

public:
    Car(string cin, double bn, double tax) : Vehicle(cin, bn)
    {
        customsTax = tax;
    }

    ~Car()
    {
        cout << "# Car Information has been destroyed !\n";
    }

    void displayDetails()
    {
        cout << "=> Total price after Tax : " << basePrice + customsTax << endl;
    }
};

int main()
{

    Car obj1("20950300", 850000, 1000);
    obj1.Vehicle ::displayDetails();
    obj1.displayDetails();
    printChassisReport(obj1);

    system("pause");

    return 0;
}
