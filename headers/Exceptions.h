#ifndef EXCEPTIONS_H
#define EXCEPTIONS_H

#include <exception>
#include <string>

namespace LibrarySystem
{

class LibraryException : public std::exception
{
protected:
    std::string message;

public:
    LibraryException(std::string msg) : message(msg) {}

    const char* what() const noexcept override
    {
        return message.c_str();
    }
};

class BookNotFoundException : public LibraryException
{
public:
    BookNotFoundException() : LibraryException("Book Not Found") {}
};

class MemberNotFoundException : public LibraryException
{
public:
    MemberNotFoundException() : LibraryException("Member Not Found") {}
};

}

#endif