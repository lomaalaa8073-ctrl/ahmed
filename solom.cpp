#include <iostream>
#include <string>
using namespace std;

struct Book {
    string isbn;
    string title;
    string author;
    bool available;
};

void updateStatus(Book& b) {
    b.available = false;
}

int main() {
    Book b[10];

    for (int i = 0; i < 5; i++) {
        cout << "Enter ISBN for book " << i + 1 << ": ";
        cin >> b[i].isbn;
        cin.ignore();
        cout << "Enter Title for book " << i + 1 << ": ";
        getline(cin, b[i].title);
        cout << "Enter Author for book " << i + 1 << ": ";
        getline(cin, b[i].author);
        cout << "Is the book available? (1 for Yes, 0 for No): ";
        cin >> b[i].available;
    }

    int choice;
    cout << "enter the index of the book you want to change availability: ";
    cin >> choice; updateStatus(b[choice]);

    for (int i = 0; i < 5; i++) {
        cout << b[i].isbn << "\t"
            << b[i].title << "\t"
            << b[i].author << "\t"
            << (b[i].available ? "Yes" : "No")
            << endl;
    }

    return 0;
}