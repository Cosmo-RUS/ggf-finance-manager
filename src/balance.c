#include <stdio.h>

#include "transaction.h"

void showBalance()
{

    FILE *file = fopen("data/transactions.csv", "r");

    if (file == NULL)
    {
        printf("No transactions found\n");
        return;
    }

    Transaction transaction;

    float income = 0;
    float expenses = 0;

    while (fscanf(file, "%10s,%s,%c,%49[^,],%f,%159[^,]\n",
                  transaction.date,
                  transaction.id,
                  &transaction.type,
                  transaction.category,
                  &transaction.amount,
                  transaction.description) == 6)
    {
        if (transaction.type == 'I')
        {
            income += transaction.amount;
        }
        else if (transaction.type == 'G')
        {
            expenses += transaction.amount;
        }
    }

    fclose(file);

    printf("\n=== Financial Balance ===\n");
    printf("Income: %.2f\n", income);
    printf("Expenses: %.2f\n", expenses);
    printf("Current Balance: %.2f\n", income - expenses);
}