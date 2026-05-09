#include <stdio.h>
#include <string.h>

#include "transaction.h"

void generateCategoryReport()
{

    FILE *input = fopen("data/transactions.csv", "r");

    if (input == NULL)
    {
        printf("No transactions found\n");
        return;
    }

    FILE *output = fopen("data/category_report.csv", "w");

    if (output == NULL)
    {
        printf("Error creating report\n");
        fclose(input);
        return;
    }

    fprintf(output, "category,amount\n");

    Transaction transaction;

    while (fscanf(input, "%10s,%s,%c,%49[^,],%f,%159[^,]\n",
                  transaction.date,
                  transaction.id,
                  &transaction.type,
                  transaction.category,
                  &transaction.amount,
                  transaction.description) == 6)
    {
        fprintf(output, "%s,%.2f\n", transaction.category, transaction.amount);
    }

    fclose(input);
    fclose(output);
}

void generateFinancialSummary()
{

    FILE *input = fopen("data/transactions.csv", "r");

    if (input == NULL)
    {
        printf("No transactions found\n");
        return;
    }

    FILE *output = fopen("data/financial_summary.csv", "w");

    if (output == NULL)
    {
        printf("Error creating summary\n");
        fclose(input);
        return;
    }

    Transaction transaction;

    float income = 0;
    float expenses = 0;

    while (fscanf(input, "%10s,%s,%c,%49[^,],%f,%159[^,]\n",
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

    fprintf(output, "income,expenses,balance\n");
    fprintf(output, "%.2f,%.2f,%.2f\n", income, expenses, income - expenses);

    fclose(input);
    fclose(output);

    printf("Financial summary generated successfully\n");
}