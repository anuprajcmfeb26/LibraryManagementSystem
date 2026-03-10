#include "../headers/Book.h"

namespace LibrarySystem
{

Book::Book() {}

Book::Book(int id,std::string t,std::string a,std::string i,int q)
{
    bookId=id;
    title=t;
    author=a;
    isbn=i;
    quantity=q;
    availableCopies=q;
    status=BookStatus::AVAILABLE;
}

bool Book::operator==(const Book& other)
{
    return bookId==other.bookId;
}

bool Book::operator<(const Book& other)
{
    return bookId<other.bookId;
}

Book& Book::operator++()
{
    quantity++;
    availableCopies++;
    return *this;
}

Book Book::operator++(int)
{
    Book temp=*this;
    quantity++;
    availableCopies++;
    return temp;
}

std::string Book::operator[](int index)
{
    if(index==0) return std::to_string(bookId);
    if(index==1) return title;
    if(index==2) return author;
    return "";
}

int Book::getId() const
{
    return bookId;
}

void Book::display()
{
    std::cout<<bookId<<" "<<title<<" "<<author<<" "<<availableCopies<<std::endl;
}

}