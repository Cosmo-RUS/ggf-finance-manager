#include <stdio.h>

#include "include/transaction.h"

int main() {

    int option;

    do {

        printf("\n");
        printf("GGF - Financial Manager\n");
        printf("[1] Add transaction\n");
        printf("[0] Exit\n");

        printf("Option: ");
        scanf("%d", &option);

        switch(option) {

            case 1:
                createTransaction();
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