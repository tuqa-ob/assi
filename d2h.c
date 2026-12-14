#include "d2h.h"
#include <stdlib.h>

char*	d2h(int decimal)
{
	char* hex = (char*)malloc(sizeof(char) * 5);
	if (!hex)
		return NULL;
	if (decimal == 0){
		hex[0] = '0';
		hex[1] = '\0';
		return hex;
	}
	char	temp[5];
	int i = 0;
	unsigned int num = (unsigned int)decimal;
	while (num > 0 && i < 4){
		int rem = (num % 16);
		if (rem < 10){
			temp[i] = rem + '0';
		}
		else{
			temp[i] = (rem - 10) + 'A';
		}
		num = num / 16;
		i++;
	}
	int j = 0;
	while (i > 0){
		i--;
		hex[j] = temp[i];
		j++;
	}
	hex[j] = '\0';
	return hex;
}
