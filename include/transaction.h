#ifndef TRANSACTION_H
#define TRANSACTION_H

#define MAX_CATEGORY 50
#define MAX_DESCRIPTION 100
#define MAX_DATE 11

typedef struct {

    int id;
    char type;
    float amount;

    char category[MAX_CATEGORY];
    char description[MAX_DESCRIPTION];
    char date[MAX_DATE];

} Transaction;

Transaction createTransaction();

#endif