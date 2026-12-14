#include "h2b.h"
#include "h2d.h"
#include "d2b.h"

char*	h2b(char* binary){
	int decimal;
	decimal = h2d(binary);
	return d2b(decimal);
}
