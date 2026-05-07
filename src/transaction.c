#include <stdio.h>
#include <stdlib.h>

#include "../include/transaction.h"
#include "../include/file_io.h"

Transaction createTransaction() {

    Transaction transaction;

    printf("Type (I/G): ");
    scanf(" %c", &transaction.type);

    printf("Amount: ");
    scanf("%f", &transaction.amount);

    printf("Category: ");
    scanf("%s", transaction.category);

    printf("Description: ");
    scanf("%s", transaction.description);

    printf("Date (YYYY-MM-DD): ");
    scanf("%s", transaction.date);

    transaction.id = rand();

    saveTransaction(transaction);

    return transaction;
}