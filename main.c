#include <stdio.h>

#include "transaction.h"
#include "file_io.h"
#include "balance.h"
#include "reports.h"

int main() {

    int option;

    do {

        printf("\n");
        printf("GGF - Financial Manager\n");
        printf("[1] Add transaction\n");
        printf("[2] Show transactions\n");
        printf("[3] Show balance\n");
        printf("[4] Generate category report\n");
        printf("[5] Generate financial summary\n");
        printf("[0] Exit\n");

        printf("Option: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                createTransaction();
                break;

            case 2:
                readTransactions();
                break;

            case 3:
                showBalance();
                break;

            case 4:
                generateCategoryReport();
                break;

            case 5:
                generateFinancialSummary();
                break;

            case 0:
                printf("Goodbye\n");
                break;

            default:
                printf("Invalid option\n");
        }

    } while(option != 0);

    return 0;
}