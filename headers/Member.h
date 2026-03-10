#ifndef MEMBER_H
#define MEMBER_H

#include "Person.h"
#include <vector>
#include <iostream>

namespace LibrarySystem
{

class Member : public Person
{
private:
    int booksIssued;
    int* issuedBookIds;

public:
    Member();
    Member(int id, std::string name, std::string phone);

    Member(const Member& other);        // Copy constructor
    Member& operator=(const Member& other);

    bool operator==(const Member& other);

    friend std::ostream& operator<<(std::ostream&, const Member&);
    friend std::istream& operator>>(std::istream&, Member&);

    // Runtime polymorphism function
    void displayInfo() const override;

    // Container template के लिए
    void display()
    {
        displayInfo();
    }

    ~Member();
};

}

#endif