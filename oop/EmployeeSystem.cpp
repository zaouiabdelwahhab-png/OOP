#include <iostream>
using namespace std;

class Employee // Base Class
{
private:
    string Id;

protected:
    double Basesalary;

public:
    // Constructor
    Employee(string id, double base)
    {
        Id = id;
        Basesalary = base;

        cout << "- Information has been submitted !\n";
    }

    // Destructor
    ~Employee()
    {
        cout << "=> Information has been destroyed !\n";
    }

    void calculateSalary() 
    {
        cout << "- Employee Base Salary : " << Basesalary << endl;
    }

    // Pass by const reference to avoid unnecessary copies
    friend void printEmployeeCard(const Employee& OBJ); 
};

void printEmployeeCard(const Employee& OBJ)
{
    cout << "# Employee ID : " << OBJ.Id << endl;
    cout << "# Employee Base Salary : " << OBJ.Basesalary << endl;
}

class Manager : public Employee // Derived Class
{
private:
    double Bonus;

public:
    // Constructor
    Manager(string id, double salary, double bonus) : Employee(id, salary) 
    {
        Bonus = bonus;
        cout << "- Bonus has been added !\n";
    }

    // Destructor
    ~Manager() 
    {
        cout << "=> Manager information has been destroyed ! \n";
    }

    void calculateSalary() 
    {
        Basesalary += Bonus;
        cout << "- Manager Total Salary: " << Basesalary << endl;
    }
};

int main()
{
    Manager object1("23400028", 200000, 50000);
    object1.calculateSalary();
    printEmployeeCard(object1);

    system("pause");
    return 0;
}
