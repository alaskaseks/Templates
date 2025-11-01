#include "Library.h"
#include <iostream>
using namespace std;

vector<Book> Library::getBooks() const { return books; }

void Library::addBook(Book& book) {
    books.resize(books.size() + 1);
    books[books.size() - 1] = book;
}

void Library::removeBook(Book& book) {
    int indexToRemove = -1;
    for (int i = 0; i < books.size(); i++) {
        if (books[i] == book) {
            indexToRemove = i;
            break;
        }
    }
    if (indexToRemove != -1) {
        for (int i = indexToRemove; i < books.size() - 1; i++) {
            books[i] = books[i + 1];
        }
        books.resize(books.size() - 1);
    }
}

void Library::lookByName(const string& name) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getTitle() == name) {
            cout << "Book found: " << books[i].getTitle() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookByAuthor(const string& author) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getAuthor() == author) {
            cout << "Author: " << books[i].getAuthor() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookByGenre(const string& genre) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getGenre() == genre) {
            cout << "Genre: " << books[i].getGenre() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookBySurname(const string& surname) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getReaderSurname() == surname) {
            cout << "Surname: " << books[i].getReaderSurname() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookByObviousness(int obviousness) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getIsBorrowed() == obviousness) {
            cout << "Obviousness: " << books[i].getIsBorrowed() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookById(int id) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getReaderId() == id) {
            cout << "ID: " << books[i].getReaderId() << endl;
            books[i].showBook();
        }
    }
}

void Library::lookAllBooks() {
    for (int i = 0; i < books.size(); i++) {
        cout << i + 1 << ") ";
        books[i].showBook();
        cout << endl;
    }
}

string Library::findSurname(const string& surname) {
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getReaderSurname() == surname) {
            return books[i].getReaderSurname();
        }
    }
    return "";
}

void Library::lookMostFrequentVisitor() {
    vector<string> surnames;
    vector<int> visitCounts;

    for (int i = 0; i < books.size(); i++) {
        if (books[i].getIsBorrowed()) {
            string currentSurname = books[i].getReaderSurname();
            bool alreadyCounted = false;
            for (int j = 0; j < surnames.size(); j++) {
                if (surnames[j] == currentSurname) {
                    alreadyCounted = true;
                    break;
                }
            }
            if (!alreadyCounted) {
                surnames.resize(surnames.size() + 1);
                surnames[surnames.size() - 1] = currentSurname;
                int count = 0;
                for (int k = 0; k < books.size(); k++) {
                    if (books[k].getReaderSurname() == currentSurname && books[k].getIsBorrowed()) {
                        count++;
                    }
                }
                visitCounts.resize(visitCounts.size() + 1);
                visitCounts[visitCounts.size() - 1] = count;
            }
        }
    }

    int maxVisits = 0;
    int maxIndex = 0;
    for (int i = 0; i < visitCounts.size(); i++) {
        if (visitCounts[i] > maxVisits) {
            maxVisits = visitCounts[i];
            maxIndex = i;
        }
    }

    if (surnames.size() > 0) {
        cout << "Most frequent visitor: " << surnames[maxIndex] << endl;
        cout << "Visits: " << visitCounts[maxIndex] << endl;
    }
}

void Library::getBookByCriterion() {
    int choice;
    cout << "Choose criterion:" << endl;
    cout << "1) Name" << endl;
    cout << "2) Author" << endl;
    cout << "3) Genre" << endl;
    cout << "4) Surname" << endl;
    cout << "5) Obviousness (borrowed or not)" << endl;
    cout << "6) Reader ID" << endl;
    cin >> choice;
    cin.ignore();

    if (choice == 1) {
        string name;
        cout << "Enter book name: ";
        getline(cin, name);
        lookByName(name);
    }
    else if (choice == 2) {
        string author;
        cout << "Enter author: ";
        getline(cin, author);
        lookByAuthor(author);
    }
    else if (choice == 3) {
        string genre;
        cout << "Enter genre: ";
        getline(cin, genre);
        lookByGenre(genre);
    }
    else if (choice == 4) {
        string surname;
        cout << "Enter reader surname: ";
        getline(cin, surname);
        lookBySurname(surname);
    }
    else if (choice == 5) {
        int obviousness;
        cout << "Enter 1 if borrowed, 0 if not: ";
        cin >> obviousness;
        lookByObviousness(obviousness);
    }
    else if (choice == 6) {
        int id;
        cout << "Enter reader ID: ";
        cin >> id;
        lookById(id);
    }
}


int Library::countBooksBySurname(const string& surname) {
    int count = 0;
    for (int i = 0; i < books.size(); i++) {
        if (books[i].getReaderSurname() == surname && books[i].getIsBorrowed()) {
            count++;
        }
    }
    return count;
}

bool Library::canTakeMoreBooks(const string& surname) {
    return countBooksBySurname(surname) < 3;
}
