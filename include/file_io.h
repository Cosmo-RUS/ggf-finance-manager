#ifndef FILE_IO_H
#define FILE_IO_H

#include "transaction.h"

const char CSV_HEADER[] = "Date,ID,Type,Category,Amount,Description";

int check_for_header(char file_name[]);
void write_header(char file_name[]);

void prepare_transactions_csv(char file_name[]);

void saveTransaction(Transaction transaction);
void readTransactions();

#endif