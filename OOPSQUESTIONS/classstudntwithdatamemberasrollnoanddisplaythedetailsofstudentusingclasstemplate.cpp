#include<bits/stdc++.h>
using namespace std;

template <class T>
class Student{
    T rollNo;
    string name; 

public:
    Student(T r, string n) : rollNo(r), name(n) {}
    void display() {
        cout << "Roll No: " << rollNo << ", Name: " << name << endl;
    }
};

int main() {
    Student<int> s1(012, "Akshansh");
    Student<string> s2("206", "Tanya");

    s1.display();
    s2.display();

    return 0;
}
