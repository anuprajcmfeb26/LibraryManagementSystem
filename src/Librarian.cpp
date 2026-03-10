#include "../headers/Librarian.h"
#include <iostream>

namespace LibrarySystem
{

Librarian::Librarian() : Person()
{
}

Librarian::Librarian(int id,std::string name,std::string phone)
    : Person(id,name,phone)
{
}

void Librarian::displayInfo() const
{
    std::cout<<"Librarian ID: "<<id<<std::endl;
    std::cout<<"Name: "<<name<<std::endl;
    std::cout<<"Phone: "<<phone<<std::endl;
}

}