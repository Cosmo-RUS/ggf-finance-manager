#include <stdio.h>

#include "../include/file_io.h"

void saveTransaction(Transaction transaction) {

    FILE *file = fopen("data/transactions.csv", "a");

    if (file == NULL) {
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