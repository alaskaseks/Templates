#include "Book.h"

Book::Book(const string& title, const string& author, const string& genre,
    bool isBorrowed, const string& readerSurname, int readerId,
    int borrowDay, int returnDay)
    : title(title), author(author), genre(genre), isBorrowed(isBorrowed),
    readerSurname(readerSurname), readerId(readerId),
    borrowDay(borrowDay), returnDay(returnDay)
{
}

void Book::showBook() const
{
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Genre: " << genre << endl;
    if (isBorrowed) {
        cout << "Borrowed: Yes" << endl;
        cout << "Reader Surname: " << readerSurname << endl;
        cout << "Reader ID: " << readerId << endl;
        cout << "Borrow Day: " << borrowDay << endl;
        cout << "Return Day: " << returnDay << endl;
    }
    else {
        cout << "Borrowed: No" << endl;
    }
}

string Book::getTitle() const { return title; }
string Book::getAuthor() const { return author; }
string Book::getGenre() const { return genre; }
bool Book::getIsBorrowed() const { return isBorrowed; }
string Book::getReaderSurname() const { return readerSurname; }
int Book::getReaderId() const { return readerId; }

bool Book::operator==(const Book& other) const
{
    return readerId == other.readerId;
}
