#ifndef LIBRARIAN_H
#define LIBRARIAN_H

#include "Person.h"
#include <string>

namespace LibrarySystem
{

class Librarian : public Person
{

public:

    Librarian();

    Librarian(int id,std::string name,std::string phone);

    void displayInfo() const override;

};

}

#endif