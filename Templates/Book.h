#pragma once
#include <iostream>
#include <string>
using namespace std;

class Book
{
    string title;
    string author;
    string genre;
    bool isBorrowed;
    string readerSurname;
    int readerId;
    int borrowDay;
    int returnDay;
public:
    Book(const string& title = "", const string& author = "", const string& genre = "",
        bool isBorrowed = false, const string& readerSurname = "", int readerId = 0,
        int borrowDay = 0, int returnDay = 0);

    void showBook() const;

    string getTitle() const;
    string getAuthor() const;
    string getGenre() const;
    bool getIsBorrowed() const;
    string getReaderSurname() const;
    int getReaderId() const;

    bool operator==(const Book& other) const;
};
