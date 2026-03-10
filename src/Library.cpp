#include "../headers/Library.h"

namespace LibrarySystem
{

void Library::addBook(Book b)
{
    books.add(b);
}

void Library::displayBooks()
{
    books.display();
}

void Library::addMember(Member m)
{
    members.add(m);
}

void Library::displayMembers()
{
    members.display();
}

}