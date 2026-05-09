#include <stdio.h>
#include <stdlib.h>
#include <ctype.h>

#include "transaction.h"
#include "file_io.h"
#include "validation.h"

Transaction createTransaction()
{
    Transaction transaction;

    // date input and validation
    do
    {
        printf("Date (YYYY-MM-DD): ");
        scanf("%10s", transaction.date);

        if (!validateDate(transaction.date))
        {
            printf("Invalid date format\n");
        }

    } while (!validateDate(transaction.date));

    // transaction id input (optional, string)
    printf("Transaction Code/ID (optional): ");
    scanf("%64s", transaction.id);

    // transaction type input and validation (char 'i'|'g')
    do
    {
        printf("Type [ (I)ngreso / (G)asto ]: ");
        scanf(" %c", &transaction.type);

        transaction.type = toupper(transaction.type);

        if (!validateType(transaction.type))
        {
            printf("Invalid type\n");
        }

    } while (!validateType(transaction.type));

    // amount input and validation (float)
    do
    {
        printf("Amount: ");
        scanf("%f", &transaction.amount);

        if (!validateAmount(transaction.amount))
        {
            printf("Invalid amount\n");
        }

    } while (!validateAmount(transaction.amount));

    // category input
    printf("Category: ");
    scanf("%49s", transaction.category);

    printf("Description: ");
    scanf("%159s", transaction.description);

    saveTransaction(transaction);

    return transaction;
}