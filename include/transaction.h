#ifndef TRANSACTION_H
#define TRANSACTION_H

#define MAX_DATE 11
#define MAX_ID 65
#define MAX_CATEGORY 50
#define MAX_DESCRIPTION 160

typedef struct
{
    char date[MAX_DATE]; // yyyy-mm-dd
    char id[MAX_ID];     // alphanumeric, optional
    char type;           // 'i' | 'g'
    char category[MAX_CATEGORY];
    float amount;
    char description[MAX_DESCRIPTION];
} Transaction;

Transaction createTransaction();

#endif