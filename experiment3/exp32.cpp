#include <iostream>
using namespace std;
// Practical 3.2: Design a C++ program to implement a Student Management System using a Student class with private data members rollNo, name, and marks, and a static member studentCount to track the total number of students. Use a static member function getStudentCount() to display the count and a friend function findTopper() to compare the marks of two students and display the topper's details. Create at least three student objects, display their details.
class Student {
private:
    int rollNo;
    string name;
    float marks;

    // Static data member
    static int studentCount;

public:
    // Constructor
    Student(int r, string n, float m) {
        rollNo = r;
        name = n;
        marks = m;
        studentCount++;
    }

    // Display student details
    void display() {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
        cout << "Marks: " << marks << endl;
        cout << "----------------------" << endl;
    }

    // Static member function
    static void getStudentCount() {
        cout << "Total Students: " << studentCount << endl;
    }

    // Friend function
    friend void findTopper(Student s1, Student s2);
};

// Initialize static member
int Student::studentCount = 0;

// Friend function to find topper
void findTopper(Student s1, Student s2) {
    if (s1.marks > s2.marks) {
        cout << "\nTopper between " << s1.name
             << " and " << s2.name << ":" << endl;
        cout << "Roll No: " << s1.rollNo << endl;
        cout << "Name: " << s1.name << endl;
        cout << "Marks: " << s1.marks << endl;
    }
    else if (s2.marks > s1.marks) {
        cout << "\nTopper between " << s1.name
             << " and " << s2.name << ":" << endl;
        cout << "Roll No: " << s2.rollNo << endl;
        cout << "Name: " << s2.name << endl;
        cout << "Marks: " << s2.marks << endl;
    }
    else {
        cout << "\nBoth students have equal marks." << endl;
    }
}

int main() {
    // Creating three student objects
    Student s1(101, "Akshansh", 85.5);
    Student s2(102, "Rahul", 92.0);
    Student s3(103, "Aman", 78.5);

    // Display student details
    cout << "STUDENT DETAILS" << endl;
    cout << "----------------------" << endl;

    s1.display();
    s2.display();
    s3.display();

    // Display total number of students
    Student::getStudentCount();

    // Find topper between two students
    findTopper(s1, s2);

    return 0;
}