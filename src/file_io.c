#include <stdio.h>
#include <stdlib.h>

#include "file_io.h"

void saveTransaction(Transaction transaction)
{
    FILE *file = fopen("data/transactions.csv", "a");

    if (file == NULL)
    {
        printf("Error opening file\n");
        return;
    }

    fprintf(
        file,
        "%s,%s,%c,%s,%.2f,\"%s\"\n",
        transaction.date,
        transaction.id,
        transaction.type,
        transaction.category,
        transaction.amount,
        transaction.description);

    fclose(file);

    printf("Transaction saved successfully\n");
}

void readTransactions()
{
    FILE *file = fopen("data/transactions.csv", "r");

    if (file == NULL)
    {
        printf("No transactions found\n");
    }
}