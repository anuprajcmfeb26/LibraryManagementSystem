#include <iostream>

#include "../headers/Library.h"
#include "../headers/Book.h"
#include "../headers/Member.h"
#include "../headers/Person.h"

using namespace std;
using namespace LibrarySystem;

int main()
{

    Library lib;

    int choice;

    do
    {

        cout<<"\n1 Add Book\n";
        cout<<"2 Display Books\n";
        cout<<"3 Register Member\n";
        cout<<"4 Display Members\n";
        cout<<"0 Exit\n";

        cout<<"Enter choice: ";
        cin>>choice;

        if(choice==1)
        {

            int id,quantity;
            string title,author,isbn;

            cout<<"Enter Book ID: ";
            cin>>id;

            cout<<"Enter Title: ";
            cin>>title;

            cout<<"Enter Author: ";
            cin>>author;

            cout<<"Enter ISBN: ";
            cin>>isbn;

            cout<<"Enter Quantity: ";
            cin>>quantity;

            Book b(id,title,author,isbn,quantity);

            lib.addBook(b);
        }

        else if(choice==2)
        {
            lib.displayBooks();
        }

        else if(choice==3)
        {

            int id;
            string name,phone;

            cout<<"Enter Member ID: ";
            cin>>id;

            cout<<"Enter Name: ";
            cin>>name;

            cout<<"Enter Phone: ";
            cin>>phone;

            Member m(id,name,phone);

            lib.addMember(m);
        }

        else if(choice==4)
        {
            lib.displayMembers();
        }

    }

    while(choice!=0);

    return 0;
}