// #include <iostream>
// using namespace std;

// class A {
//     int num;

// public:
//     A(int n) {
//         num = n;
//         cout << "\nIn class A";
//     }

//     void display() {
//         cout << num;
//     }
// };

// class B : public A {
//     int n1;

// public:
//     B(int n) : A(10) {
//         n1 = n;
//         cout << "\nIn class B";
//     }
// };

// int main() {
//     B obj(10);

//     obj.display();

//     return 0;
// }



// #include <iostream>
// using namespace std;

// class A {
//     int num;

// public:
//     A() {
//         num = 10;
//         cout << "\nIn class A";
//     }

//     void display() {
//         cout << num;
//     }
// };

// class B : public A {
//     int n1;

// public:
//     B(int n) {
//         n1 = n;
//         cout << "\nIn class B";
//     }
// };

// int main() {
//     B obj(20);

//     obj.display();

//     return 0;
// }

// #include <iostream>
// using namespace std;

// class A {
//     int num;

// public:
//     A(int n) {
//         num = n;
//         cout << "\nIn class A";
//     }

//     void display() {
//         cout << num;
//     }
// };

// class B : public A {
//     int n1;

// public:
//     B(int n) : A(10) {
//         n1 = n;
//         cout << "\nIn class B";
//     }
// };

// int main() {
//     B obj(10);

//     obj.display();

//     return 0;
// }


//PARAMETERIZED CONSTRUCTOR IN BASE CLASS
#include <iostream>
using namespace std;

// Base class
class Person {
public:
    Person() {
        cout << "Person constructor called" << endl;
    }
};

// Derived class
class Student : public Person {
public:
    Student() {
        cout << "Student constructor called" << endl;
    }
};

int main() {
    Student s;

    return 0;
}


