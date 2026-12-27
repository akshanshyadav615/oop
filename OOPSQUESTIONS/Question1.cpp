
// Create a Number class containing an integer and overload:
// + → return positive value
// - → return negative value
// ++ → increment
// -- → decrement
// ! → check whether the value is zero
// Then demonstrate all five in main().







#include <iostream>
using namespace std;

class Number {
private:
    int value;

public:
    Number(int v) {
        value = v;
    }

    // Unary + : positive value
    Number operator+() {
        return Number(value);
    }

    // Unary - : negative value
    Number operator-() {
        return Number(-value);
    }

    // Unary ++ : increment
    Number operator++() {
        ++value;
        return Number(value);
    }

    // Unary -- : decrement
    Number operator--() {
        --value;
        return Number(value);
    }

    // Unary ! : check whether value is zero
    bool operator!() {
        return value == 0;
    }

    void display() {
        cout << value << endl;
    }
};

int main() {
    Number n(5);

    cout << "Positive value: ";
    (+n).display();

    cout << "Negative value: ";
    (-n).display();

    ++n;
    cout << "After increment: ";
    n.display();

    --n;
    cout << "After decrement: ";
    n.display();

    Number zero(0);

    if (!zero)
        cout << "Value is zero." << endl;
    else
        cout << "Value is not zero." << endl;

    return 0;
}
