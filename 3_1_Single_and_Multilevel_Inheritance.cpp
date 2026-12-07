#include <iostream>
#include <string>
using namespace std;

// Single inheritance: Student inherits from Person.
class Person {
protected:
    string name;
public:
    void setName(string n) { name = n; }
};

class Student : public Person {
private:
    int rollNumber;
public:
    void setStudent(int r, string n) {
        rollNumber = r;
        setName(n);
    }
    void displayStudent() const {
        cout << "Student name: " << name
             << "\nRoll number: " << rollNumber << '\n';
    }
};

// Multilevel inheritance: Person -> Employee -> Manager.
class Employee : public Person {
protected:
    int employeeId;
public:
    void setEmployee(string n, int id) {
        name = n;
        employeeId = id;
    }
};

class Manager : public Employee {
private:
    string department;
public:
    void setManager(string n, int id, string dept) {
        setEmployee(n, id);
        department = dept;
    }
    void displayManager() const {
        cout << "Manager: " << name << "\nEmployee ID: " << employeeId
             << "\nDepartment: " << department << '\n';
    }
};

int main() {
    Student s;
    s.setStudent(12, "Aarav");
    s.displayStudent();

    cout << '\n';
    Manager m;
    m.setManager("Neha", 501, "Computer Science");
    m.displayManager();
    return 0;
}
