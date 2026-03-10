#ifndef LIBRARY_H
#define LIBRARY_H

#include "Book.h"
#include "Member.h"
#include "Container.h"

namespace LibrarySystem
{

class Library
{

private:

    Container<Book> books;
    Container<Member> members;

public:

    void addBook(Book b);

    void displayBooks();

    void addMember(Member m);

    void displayMembers();

};

}

#endif