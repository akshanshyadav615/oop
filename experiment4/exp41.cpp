#include <iostream>
using namespace std;
// Practical 4.1: Create an array of 4 Book objects, initialized using the parameterized constructor (values can be hardcoded or taken as input), and declare a pointer Book *ptr pointing to the start of the array. Using pointer arithmetic (not array indexing like books[i]), traverse the array to print each book's details, and call applyDiscount() on each book with a 15% discount, storing the results in a second array of Book objects of the same size. Then, using a separate pointer Book *p, traverse the discounted array and print the updated title and price of each book.

class Book {
private:
    string title;
    double price;

public:
    // Parameterized constructor
    Book(string t = "", double p = 0) {
        title = t;
        price = p;
    }

    // Display book details
    void display() {
        cout << "Title: " << title << endl;
        cout << "Price: " << price << endl;
    }

    // Apply discount and return a new Book object
    Book applyDiscount(double discount) {
        double newPrice = price - (price * discount / 100);
        return Book(title, newPrice);
    }
};

int main() {

    // Array of 4 Book objects
    Book books[4] = {
        Book("C++ Programming", 500),
        Book("Data Structures", 600),
        Book("Operating Systems", 700),
        Book("Computer Networks", 800)
    };

    // Pointer pointing to the start of the array
    Book *ptr = books;

    // Second array to store discounted books
    Book discountedBooks[4];

    cout << "Original Book Details\n";
    cout << "----------------------\n";

    // Traverse using pointer arithmetic
    for (int i = 0; i < 4; i++) {
        cout << "\nBook " << i + 1 << ":\n";

        (ptr + i)->display();

        // Apply 15% discount
        discountedBooks[i] = (ptr + i)->applyDiscount(15);
    }

    // Separate pointer for discounted array
    Book *p = discountedBooks;

    cout << "\n\nAfter 15% Discount\n";
    cout << "----------------------\n";

    // Traverse discounted array using pointer arithmetic
    for (int i = 0; i < 4; i++) {
        cout << "\nBook " << i + 1 << ":\n";

        (p + i)->display();
    }

    return 0;
}