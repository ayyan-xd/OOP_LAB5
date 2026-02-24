#include <iostream>
using namespace std;

class Person {
    public :
    string name;
    double monthlyIncome;
    bool isEmpOfMonth;
    int employeeID;
virtual void getData() {
        cout <<"Enter Employee ID : ";
        while (!(cin >> employeeID)) {
            cin.clear();
            cin.ignore(100, '\n');
            cout << "Invalid input.";
        }
        cout << "Enter name : ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter monthly income : $";
        while (!(cin >> monthlyIncome) || monthlyIncome < 0) {
            cin.clear();          
            cin.ignore(100, '\n');
            cout << "Invalid income.";
        }
        cout << "Is this hero \"The Emloyee Of Month\"? (y/n) : ";
        char choice;
        cin >> choice;
        isEmpOfMonth = (choice == 'y' || choice == 'Y');
    }
virtual void displayData() {
       cout << "ID : " << employeeID << endl;
       cout << "Name : " << name << endl;
       cout << "Monthly Income : $" << monthlyIncome << endl;
       cout << "Total Bonus : $" << calculateBonus() << endl;
       cout << "Employee of the Month : " << (isEmpOfMonth ? "Yes" : "No") << endl;
    }
double calculateBonus() {
        double standardBonus = monthlyIncome * 0.05;
        return standardBonus + (isEmpOfMonth ? 500.00 : 0);
    }
};

class Admin : public Person {
    public :
    void getData() override{
        Person ::getData();
    }
    void displayData() override{
        cout << "Department : ADMIN" << endl;
        Person :: displayData();
    }
};

class Accounts : public Person {
public:
    void getData() override {
        Person ::getData();
    }
    void displayData() override {
        cout << "Department : ACCOUNTS" << endl;
        Person :: displayData();
    }
};

int main() {
    int n;
    cout << "Enter number of Heroes : ";
    cin >> n;
    Person* heroes[n];
    for (int i = 0; i < n; i++) {
        int dept;
       cout << "\nHero #" << (i + 1) << " (1: Admin, 2: Accounts): ";
        cin >> dept;
        if (dept == 1) {
            heroes[i] = new Admin();
            heroes[i]->getData();
            heroes[i]->calculateBonus();
        }
        else {
        heroes[i] = new Accounts();
        heroes[i]->getData();
        heroes[i]->calculateBonus();
    }
}
        for (int i = 0; i < n; i++) {
        cout << endl << "Employee #" << (i + 1) << " Details:" << endl;
        heroes[i]->displayData();
        delete heroes[i];
        }
    return 0;
}