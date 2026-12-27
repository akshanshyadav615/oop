#include <iostream>
#include <memory>
using namespace std;

//Write a C++ program to implement a Dynamic Employee Management System using smart pointers (unique_ptr and shared_ptr).

class Employee {
private:
    int empId;
    string name;
    float salary;

public:
    Employee(int id, string n, float s) {
        empId = id;
        name = n;
        salary = s;
    }

    void display() {
        cout << "Employee ID: " << empId << endl;
        cout << "Name: " << name << endl;
        cout << "Salary: " << salary << endl;
    }

    ~Employee() {
        cout << "Employee object destroyed." << endl;
    }
};

int main() {

    // Create employee using unique_ptr
    unique_ptr<Employee> ptr1 =
        make_unique<Employee>(101, "Akshansh", 50000);

    cout << "Employee Details:" << endl;
    ptr1->display();

    // Transfer ownership using move()
    unique_ptr<Employee> ptr2 = move(ptr1);

    cout << "\nAfter transferring ownership:" << endl;

    if (ptr1 == nullptr)
        cout << "ptr1 is null." << endl;

    if (ptr2 != nullptr)
        ptr2->display();

    // Create shared_ptr
    shared_ptr<Employee> sp1 =
        make_shared<Employee>(102, "Rahul", 45000);

    cout << "\nShared Pointer Employee:" << endl;
    sp1->display();

    // Share ownership
    {
        shared_ptr<Employee> sp2 = sp1;

        cout << "\nReference count: "
             << sp1.use_count() << endl;

        if (sp2 != nullptr)
            cout << "sp2 is managing the employee." << endl;
    }

    // sp2 goes out of scope
    cout << "Reference count after sp2 goes out of scope: "
         << sp1.use_count() << endl;

    return 0;
}