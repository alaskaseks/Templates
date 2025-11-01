#pragma once
#include <iostream>
#include <vector>
#include <string>
#include "Book.h"
using namespace std;

class Library
{
    vector<Book> books;
public:
    vector<Book> getBooks() const;

    void addBook(Book& book);
    void removeBook(Book& book);

    void lookByName(const string& name);
    void lookByAuthor(const string& author);
    void lookByGenre(const string& genre);
    void lookBySurname(const string& surname);
    void lookByObviousness(int obviousness);
    void lookById(int id);
    void lookAllBooks();

    string findSurname(const string& surname);
    void lookMostFrequentVisitor();
    void getBookByCriterion();

    int countBooksBySurname(const string& surname);
    bool canTakeMoreBooks(const string& surname);
};
