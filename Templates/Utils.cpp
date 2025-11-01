#include "Utils.h"
#include <iostream>
using namespace std;

Book createBook(Library& lib)
{
    string readerSurname;
    string title;
    string author;
    string genre;
    bool isBorrowedInput;
    int readerId = 0;
    int borrowDay = 0;
    int returnDay = 0;

    cout << "Print book title: ";
    cin.ignore();
    getline(cin, title);

    cout << "Print reader surname: ";
    getline(cin, readerSurname);

    cout << "Print author: ";
    getline(cin, author);

    cout << "Print genre: ";
    getline(cin, genre);

    cout << "Is the book borrowed? (1 = yes, 0 = no): ";
    cin >> isBorrowedInput;

    if (isBorrowedInput) {
        if (!lib.canTakeMoreBooks(readerSurname)) {
            cout << "Error: " << readerSurname << endl;
            isBorrowedInput = false;
            readerSurname = "";
            readerId = 0;
            borrowDay = 0;
            returnDay = 0;
        }
        else {
            cout << "Print reader ID: ";
            cin >> readerId;
            cout << "Print borrow day: ";
            cin >> borrowDay;
            cout << "Print return day: ";
            cin >> returnDay;
            cout << readerSurname << " has " << lib.countBooksBySurname(readerSurname) << " books" << endl;
        }
    }

    return Book(title, author, genre, isBorrowedInput, readerSurname, readerId, borrowDay, returnDay);
}
