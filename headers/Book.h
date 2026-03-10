#ifndef BOOK_H
#define BOOK_H

#include <string>
#include <iostream>

namespace LibrarySystem
{

enum class BookStatus
{
    AVAILABLE,
    ISSUED
};

enum class BookGenre
{
    PROGRAMMING,
    DATABASE,
    NETWORKING,
    OTHER
};

class Book
{
private:
    int bookId;
    std::string title;
    std::string author;
    std::string isbn;
    BookStatus status;
    int quantity;
    int availableCopies;

public:
    Book();
    Book(int id, std::string t, std::string a, std::string isbn, int qty);

    bool operator==(const Book& other);
    bool operator<(const Book& other);

    Book& operator++();      // pre
    Book operator++(int);    // post

    std::string operator[](int index);

    friend std::ostream& operator<<(std::ostream&, const Book&);
    friend std::istream& operator>>(std::istream&, Book&);

    int getId() const;
    void display();
};

}

#endif