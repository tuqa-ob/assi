#include "b2d.h"

int	b2d(char* binary){
	int decimal = 0;
	int i = 0;
	while(binary[i] != '\0'){
	decimal = (decimal * 2) + (binary[i] - '0');
	i++;
	}
	return decimal;
}
