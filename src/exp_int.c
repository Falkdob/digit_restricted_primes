#include "exp_int.h"

long long exp_int(int base, int exponent) {
	long long result = 1;
	if (exponent < 0) {
		printf("Bad exponent. Expected non-negative integer.\n");
		return 0;
	}
	else {
		for (int i = 0; i < exponent; i++) {
			result *= base;
		}
	}
	return result;
}