#include <iostream>
#include <string>
#include <vector>
#include "Library.h"
#include "Book.h"
#include "Utils.h"  
using namespace std;

int main() {
    Library libr;
    int choice;

    while (true) {
        cout << "1) Add book" << endl;
        cout << "2) Delete book" << endl;
        cout << "3) Find book" << endl;
        cout << "4) Most frequent visitor" << endl;
        cout << "5) Show all books" << endl;
        cout << "6) Check books count by surname" << endl;
        cout << "7) Exit" << endl;
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            system("cls");
            Book b = createBook(libr);
            libr.addBook(b);
            cin.ignore();
            system("cls");
        }
        else if (choice == 2) {
            system("cls");
            cout << "Enter reader ID of book to delete: ";
            int id;
            cin >> id;
            Book temp("", "", "", false, "", id, 0, 0);
            libr.removeBook(temp);
            cin.ignore();
            system("cls");
        }
        else if (choice == 3) {
            system("cls");
            libr.getBookByCriterion();
            cin.ignore();
            system("cls");
        }
        else if (choice == 4) {
            system("cls");
            libr.lookMostFrequentVisitor();
            cin.ignore();
            system("cls");
        }
        else if (choice == 5) {
            system("cls");
            libr.lookAllBooks();
            cin.ignore();
            system("cls");
        }
        else if (choice == 6) {
            system("cls");
            string surname;
            cout << "Enter surname: ";
            getline(cin, surname);
            int count = libr.countBooksBySurname(surname);
            cout << surname << " has " << count << " books" << endl;
            cin.ignore();
            system("cls");
        }
        else if (choice == 7) {
            break;
        }
    }

    return 0;
}
