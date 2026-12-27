#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    string name;
    int totalMarks;

public:
    Student(string n, int marks) {
        name = n;
        totalMarks = marks;
    }

    string getName() {
        return name;
    }

    // Friend function to overload > operator
    friend bool operator>(const Student& s1, const Student& s2) {
        return s1.totalMarks > s2.totalMarks;
    }
};

int main() {
    Student student1("Alice", 85);
    Student student2("Bob", 90);

    if (student1 > student2) {
        cout << student1.getName() << " has more marks than "
             << student2.getName() << endl;
    } else {
        cout << student2.getName() << " has more marks than "
             << student1.getName() << endl;
    }

    return 0;
}