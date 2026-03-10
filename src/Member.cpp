#include "../headers/Member.h"
#include <iostream>

namespace LibrarySystem
{

Member::Member() : Person(), booksIssued(0)
{
    issuedBookIds = new int[10];
}

Member::Member(int id, std::string name, std::string phone)
    : Person(id, name, phone), booksIssued(0)
{
    issuedBookIds = new int[10];
}

Member::Member(const Member& other) : Person(other.id, other.name, other.phone)
{
    booksIssued = other.booksIssued;
    issuedBookIds = new int[10];

    for(int i=0;i<booksIssued;i++)
        issuedBookIds[i] = other.issuedBookIds[i];
}

Member& Member::operator=(const Member& other)
{
    if(this != &other)
    {
        delete[] issuedBookIds;

        id = other.id;
        name = other.name;
        phone = other.phone;
        booksIssued = other.booksIssued;

        issuedBookIds = new int[10];
        for(int i=0;i<booksIssued;i++)
            issuedBookIds[i] = other.issuedBookIds[i];
    }

    return *this;
}

bool Member::operator==(const Member& other)
{
    return id == other.id;
}

void Member::displayInfo() const
{
    std::cout << "Member ID: " << id << "\nName: " << name << "\nPhone: " << phone << std::endl;
}

Member::~Member()
{
    delete[] issuedBookIds;
}

}