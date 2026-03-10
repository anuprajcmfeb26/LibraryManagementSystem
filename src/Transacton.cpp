#include "../headers/Transaction.h"

namespace LibrarySystem
{

int Transaction::counter = 1;

Transaction::Transaction(int m,int b)
{
    transactionId = counter++;
    memberId = m;
    bookId = b;
    fineAmount = 0;
}

int Transaction::calculateFine(int days)
{
    if(days>0)
        fineAmount = days * fineRate;

    return fineAmount;
}

}