#include <stdio.h>
#include <string.h>
#include <time.h>

#include "validation.h"

int is_valid_date(const char *date) 
{
    int year, month, day;

    if(strlen(date) != 10 || date[4] != '-' || date[7] != '-') {
        return 0;
    }

    if(sscanf(date, "%d-%d-%d", &year, &month, &day) != 3) {
        return 0;
    }

    if(year < 1900 || year > 2100) {
        return 0;
    }

    struct tm test_date = {0};

    test_date.tm_year = year - 1900;
    test_date.tm_mon = month - 1;
    test_date.tm_mday = day;

    if(mktime(&test_date) == -1) {
        return 0;
    }

    return (
        test_date.tm_year == year - 1900 &&
        test_date.tm_mon == month - 1 &&
        test_date.tm_mday == day
    );
}

int is_valid_amount(float amount) 
{
    return amount > 0;
}

int is_valid_type(char type) 
{
    return type == 'I' || type == 'G';
}