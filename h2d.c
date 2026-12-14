#include "h2d.h"

int h2d(char* hexadecimal){
	int decimal = 0;
	int i = 0;
	while(hexadecimal[i] != '\0'){
		char c = hexadecimal[i];
		int val = 0;
		if(c >= '0' && c <= '9'){
			val = c - '0';}
		else if(c >= 'A' && c <= 'F'){
			val = (c - 'A') + 10;}
		else if(c >= 'a' && c <= 'f'){
			val = (c - 'a') + 10;}
		decimal = (decimal * 16) + val;
		i++;
	}
	return decimal;
}
