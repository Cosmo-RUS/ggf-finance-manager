#include <stdio.h>
#include <string.h>
#include <ctype.h>

#include "../include/validation.h"

int validateType(char type) {

    type = toupper(type);

    return (type == 'I' || type == 'G');
}

int validateAmount(float amount) {

    return amount > 0;
}

int validateDate(const char *date) {

    if(strlen(date) != 10)
        return 0;

    if(date[4] != '-' || date[7] != '-')
        return 0;

    for(int i = 0; i < 10; i++) {

        if(i == 4 || i == 7)
            continue;

        if(!isdigit(date[i]))
            return 0;
    }

    return 1;
}