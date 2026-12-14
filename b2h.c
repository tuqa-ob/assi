#include "b2h.h"
#include "b2d.h"
#include "d2h.h"

char* b2h(char* binary){
	int decimal;
	decimal = b2d(binary);
	return d2h(decimal);
}
