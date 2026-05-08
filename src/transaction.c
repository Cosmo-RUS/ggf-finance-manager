#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#include "../include/transaction.h"
#include "../include/file_io.h"
#include "../include/validation.h"

Transaction createTransaction() {

    Transaction transaction;

    do {

        printf("Type (I/G): ");
        scanf(" %c", &transaction.type);

        transaction.type = toupper(transaction.type);

        if(!validateType(transaction.type)) {
            printf("Invalid type\n");
        }

    } while(!validateType(transaction.type));

    do {

        printf("Amount: ");
        scanf("%f", &transaction.amount);

        if(!validateAmount(transaction.amount)) {
            printf("Invalid amount\n");
        }

    } while(!validateAmount(transaction.amount));

    printf("Category: ");
    scanf("%49s", transaction.category);

    printf("Description: ");
    scanf("%99s", transaction.description);

    do {

        printf("Date (YYYY-MM-DD): ");
        scanf("%10s", transaction.date);

        if(!validateDate(transaction.date)) {
            printf("Invalid date format\n");
        }

    } while(!validateDate(transaction.date));

    transaction.id = rand() % 100000;

    saveTransaction(transaction);

    return transaction;

    return transaction;
}