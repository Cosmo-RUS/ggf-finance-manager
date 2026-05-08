#include <stdio.h>
#include <stdlib.h>

#include "../include/file_io.h"

void saveTransaction(Transaction transaction) {

    FILE *file = fopen("data/transactions.csv", "a");

    if(file == NULL) {
        printf("Error opening file\n");
        return;
    }

    fprintf(
        file,
        "%d,%c,%.2f,%s,%s,%s\n",
        transaction.id,
        transaction.type,
        transaction.amount,
        transaction.category,
        transaction.description,
        transaction.date
    );

    fclose(file);

    printf("Transaction saved successfully\n");
}

void readTransactions() {

    FILE *file = fopen("data/transactions.csv", "r");

    if(file == NULL) {
        printf("No transactions found\n");
    }
}