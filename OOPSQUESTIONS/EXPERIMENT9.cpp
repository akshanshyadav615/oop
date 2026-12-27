
#include <iostream>
using namespace std;

// Function template
template <class T>
void swapElements(T &a, T &b)
{
    T temp = a;
    a = b;
    b = temp;
}

int main()
{
    int a = 10, b = 20;

    cout << "Before swapping: " << a << " " << b << endl;

    swapElements(a, b);

    cout << "After swapping: " << a << " " << b << endl;

    float x = 2.5, y = 5.5;

    cout << "\nBefore swapping: " << x << " " << y << endl;

    swapElements(x, y);

    cout << "After swapping: " << x << " " << y << endl;

    return 0;
}
