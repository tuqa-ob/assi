#include "main.h"
#include "b2d.h"
#include "d2b.h"
#include "h2d.h"
#include "d2h.h"
#include "h2b.h"
#include "b2h.h"
#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void	menu(){
	printf("Menu:\n");
	printf("1. Decimal to Binary\n");
	printf("2. Binary to Decimal\n");
	printf("3. Decimal to Hexadecimal\n");
	printf("4. Hexadecimal to Decimal\n");
	printf("5. Binary to Hexadecimal\n");
	printf("6. Hexadecimal to Binary\n");
	printf("7. Exit\n");
	printf("Enter your choice: ");
}

int	is_valid_decimal(const char* str, uint16_t* decimal){
	int i;
	uint16_t value;
	int digit;

	i = 0;
	value = 0;
	if (str == NULL || decimal == NULL || str[0] == '\0')
		return 0;
	while (str[i] != '\0'){
		if (str[i] < '0' || str[i] > '9')
			return 0;
		digit = str[i] - '0';
		if (value > (65535 - digit) / 10)
			return 0;
		value = value * 10 + digit;
		i++;
	}
	*decimal = value;
	return 1;
}

int is_valid_binary(const char* str){
	int i = 0;
	int digit;
	uint16_t value = 0;

	if(str == NULL || str[i] == '\0')
		return 0;
	while (str[i] != '\0'){
		if (str[i] != '0' || str[i] != '1')
			return 0;
		digit = str[i] - '0';
		if (value > (65535 - digit) / 2)
			return 0;
		value = value * 2 + digit;
		i++;
	}
	return 1;
}

int	is_valid_hexa(const char* str){
	int i = 0;
	int digit;
	uint16_t value = 0;

	if(str == NULL || str[i] == '\0')
		return 0;
	while (str[i] != '\0'){
		if (str[i] >= '0' && str[i] <= '9')
			digit = str[i] - '0';
		else if (str[i] >= 'A' && str[i] <= 'F')
			digit = str[i] - 'A' + 10;
		else if (str[i] >= 'a' && str[i] <= 'f')
			digit = str[i] - 'a' + 10;
		else
			return 0;
		if (value > (65535 - digit) / 16)
                        return 0;
                value = value * 16 + digit;
                i++;
	}
	return 1;
}

int main(void){
	char input[128];
	uint16_t value;
	int choice;
	int result_value;
	char* result;
	while(1){
		menu();
		if (scanf("%127s", input) != 1)
			break;
		if (!is_valid_decimal(input, &value) || value < 1 || value > 7){
			printf("input: %s, value: %u", input, value );
			printf("Invalid choice. Enter number from (1-7).\n");
			continue;}
		choice = value;
		if (choice == 7){
			printf("Exiting the Program...\n");
			break;}
		result = NULL;
		switch(choice){
			case 1:
				printf("Enter a decimal number: ");
				if (scanf("%127s", input) != 1)
					return 0;
				if (!is_valid_decimal(input, &value)){
					printf("Invalid decimal number\n");
					break;
				}
				result = d2b((int)value);
				if (!result){
					printf("Decimal to Binary: %s\n", result);
					free(result);
				}
				break;
			case 2:
				printf("Enter a binary number: ");
                                if (scanf("%127s", input) != 1)
                                        return 0;
                                if (!is_valid_binary(input)){
                                        printf("Invalid binary number\n");
                                        break;
                                }
                                result_value = b2d(input);
				printf("Binary to decimal: %d\n", result_value);
                                break;
			case 3:
				printf("Enter a decimal number: ");
                                if (scanf("%127s", input) != 1)
                                        return 0;
                                if (!is_valid_decimal(input, &value)){
                                        printf("Invalid decimal number\n");
                                        break;
                                }
                                result = d2h((int)value);
                                if (!result){
                                        printf("Decimal to hexadecimal: %s", result);
                                        free(result);
                                }
                                break;
			case 4:
                                printf("Enter a hexadecimal number: ");
                                if (scanf("%127s", input) != 1)
                                        return 0;
                                if (!is_valid_hexa(input)){
                                        printf("Invalid hexa number\n");
                                        break;
                                }
                                result_value = h2d(input);
                                printf("hexadecimal to decimal: %d\n", result_value);
                                break;
			case 5:
				printf("Enter a binary number: ");
                                if (scanf("%127s", input) != 1)
                                        return 0;
                                if (!is_valid_binary(input)){
                                        printf("Invalid binary number\n");
                                        break;
                                }
                                result = b2h(input);
                                if (!result){
                                        printf("Binary to Hexadecimal: %s\n", result);
                                        free(result);
                                }
                                break;
			case 6:
				printf("Enter a hexadecimal number: ");
                                if (scanf("%127s", input) != 1)
                                        return 0;
                                if (!is_valid_hexa(input)){
                                        printf("Invalid hexadecimal number\n");
                                        break;
                                }
                                result = h2b(input);
                                if (!result){
                                        printf("Hexadecimal to binary: %s\n", result);
                                        free(result);
                                }
                                break;
			}
		}
		return 0;
}
