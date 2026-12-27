#include <iostream>
using namespace std;

class Rectangle {
private:
    int length, width;

public:
    Rectangle(int l, int w) {
        length = l;
        width = w;
    }

    void display() {
        cout << "Length = " << length << endl;
        cout << "Width = " << width << endl;
    }

    int getLength() {
        return length;
    }

    int getWidth() {
        return width;
    }
};

class Triangle {
private:
    float base, height;

public:
    Triangle() {
        base = 0;
        height = 0;
    }

    void display() {
        cout << "Base = " << base << endl;
        cout << "Height = " << height << endl;
    }

    // Using constructor
    Triangle(Rectangle r) {
        base = r.getLength();
        height = r.getWidth();
    }
};

int main() {
    Rectangle rect(10, 5);

    cout << "Rectangle:" << endl;
    rect.display();

    Triangle tri(rect);

    cout << "\nTriangle:" << endl;
    tri.display();

    return 0;
}