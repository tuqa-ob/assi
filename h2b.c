#include "h2b.h"
#include "h2d.h"
#include "d2b.h"

char*	h2b(char* hexadecimal){
	int decimal;
	decimal = h2d(hexadecimal);
	return d2b(decimal);
}
