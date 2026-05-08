#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>
#include <string.h>

#include "../include/transaction.h"
#include "../include/file_io.h"
#include "../include/validation.h"

Transaction createTransaction() 
{

    Transaction transaction;

    do {
        printf("Type [I=Ingreso / G=Gasto]: ");
        scanf(" %c", &transaction.type);

        transaction.type = toupper((unsigned char) transaction.type);

        if (!is_valid_type(transaction.type)) {
            printf("Invalid type. Use I or G.\n");
        }

    } while (!is_valid_type(transaction.type));

    do {
        printf("Amount: ");
        scanf("%f", &transaction.amount);

        if (!is_valid_amount(transaction.amount)) {
            printf("Invalid amount. Amount must be greater than 0.\n");
        }
    } while (!is_valid_amount(transaction.amount));

    while (getchar() != '\n');

    printf("Category: ");
    fgets(transaction.category, sizeof(transaction.category), stdin);
    transaction.category[strcspn(transaction.category, "\n")] = '\0';

    printf("Description: ");
    fgets(transaction.description, sizeof(transaction.description), stdin);
    transaction.description[strcspn(transaction.description, "\n")] = '\0';

    do {
        printf("Date (YYYY-MM-DD): ");
        scanf("%s", transaction.date);

        if (!is_valid_date(transaction.date)) {
            printf("Invalid date format. Please use YYYY-MM-DD.\n");
        }
    } while (!is_valid_date(transaction.date));

    transaction.id = rand();

    saveTransaction(transaction);

    return transaction;
}