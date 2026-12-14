#ifndef MAIN_H
#define MAIN_H
#include <stdint.h>
// Header file for the main program containig menu display and input validation

void menu();
int is_valid_decimal(const char* str, uint16_t* decimal);
int is_valid_hexa(const char* str);
int is_valid_binary(const char* str);

#endif
