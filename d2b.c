#include "d2b.h"
#include <stdlib.h>

char*	d2b(int decimal)
{
	char* binary = (char*)malloc(sizeof(char) * 17);
	if (!binary)
		return NULL;
	if (decimal == 0){
		binary[0] = '0';
		binary[1] = '\0';
		return binary;
	}
	char	temp[17];
	int i = 0;
	unsigned int num = (unsigned int)decimal;
	while (num > 0 && i < 16){
		temp[i] = (num % 2) + '0';
		num = num / 2;
		i++;
	}
	int j = 0;
	while (i > 0){
		i--;
		binary[j] = temp[i];
		j++;
	}
	binary[j] = '\0';
	return binary;
}
