#include <iostream>
using namespace std;

class Employee // Father Class
{
private:
    string Id;

protected:
    double Basesalary;

public:
    Employee(string id, double base) // Constructure to get ID & BASESALARY
    {
        Id = id;
        Basesalary = base;

        cout << "- Inforamtion has been submitted !\n";
    }
    ~Employee()
    {
        cout << "=> Inofrmation has been destroyed !\n";
    }

    void calculateSalary() // Member Function to display BaseSalary
    {
        cout << "- Employeer BaseSalary : " << Basesalary << endl;
    }

    friend void printEmployeeCard(Employee OBJ); // friend function to desplay the updated information !
};

void printEmployeeCard(Employee OBJ)
{
    cout << "# Employee ID : " << OBJ.Id << endl;
    cout << "# Employee BaseSalary : " << OBJ.Basesalary << endl;
}

class Manager : public Employee // Son Class
{
private:
    double Bonus;

public:
    Manager(string id, double salary, double bonus) : Employee(id, salary) // constructure to add bonus !
    {
        Bonus = bonus;
        cout << "- Bonus has been added !\n";
    }

    ~Manager() // destructure to destroy Manager informations
    {
        cout << "=> Manager informations has been destroyed ! \n";
    }

    void calculateSalary() // member function to calculate sum of salary & bonus !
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