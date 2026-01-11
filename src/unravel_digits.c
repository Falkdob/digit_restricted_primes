#include "unravel_digits.h"

void unravel_digits(int enumerator, int allowed_digits[], int digit_choices[], int num_digits, int length) {
	int en = 0;
	int mod = 0;
	en = enumerator;
	for (int j = 0; j < length; j++) {
		mod = en % num_digits;
		digit_choices[j] = allowed_digits[mod];
		en = (en - mod) / num_digits;
	}
}