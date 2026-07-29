#include <iostream>
using namespace std;

// Multilevel Inheritance

class Device
{
protected:
    string Brand;

public:
    Device(string brand)
    {
        Brand = brand;
    }

    void powerOn()
    {
        cout << "# Device " << Brand << " is powering on....." << endl;
    }
};

class Phone : public Device
{
private:
    string PhoneNumber;

public:
    Phone(string brand, string phoneNumber) : Device(brand)
    {
        PhoneNumber = phoneNumber;
    }

    void makeCall(string targetNumber)
    {
        cout << "=> Calling " << targetNumber << " from : " << PhoneNumber << "..." << endl;
    }

    friend void printPhoneNumber(const Phone &OBJ);
};

void printPhoneNumber(const Phone &OBJ)
{
    cout << "=> Phone Number : " << OBJ.PhoneNumber << endl;
}

class SmartPhone : public Phone
{
private:
    string operatingSystem;

public:
    SmartPhone(string brand, string phoneNumber, string OS) : Phone(brand, phoneNumber)
    {
        operatingSystem = OS;
    }

    void displayDetails()
    {
        powerOn();
        cout << "# Brand : " << Brand << endl;
        cout << "# Powered By : " << operatingSystem << endl;
    }
};

int main()
{
    cout << "--------------------------------------------------\n";
    SmartPhone obj("Xiaomi", "0550123456", "HyperOS");
    obj.displayDetails();
    cout << "--------------------------------------------------\n";
    obj.makeCall("0661998877");
    printPhoneNumber(obj);
    cout << "--------------------------------------------------\n";

    return 0;
}