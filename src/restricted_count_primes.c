#include "restricted_count_primes.h"
#include "exp_int.h"

#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <limits.h>

int remove_duplicates(int arr[], int n);
void unravel_digits(int enumerator, int allowed_digits[], int digit_choices[], int num_digits, int length);
bool is_prime(long long n);

static int order_ints(const void *a, const void *b) {
	return (*(int*)a - *(int*)b);
}

long long restricted_count_primes(int base, int length, int allowed_digits[], int size) {
	qsort(allowed_digits, size, sizeof(int), order_ints);

	int num_digits = remove_duplicates(allowed_digits, size);

	/*printf("%d digits allowed.\n They are ", num_digits);
	for (int i = 0; i < num_digits; i++) {
		printf(" %d ", allowed_digits[i]);
	}
	printf("\n");*/

	long long ceiling = pow(num_digits, length);
	long long total = 0;
	int* digit_choices = calloc((size_t)length, sizeof(int));
	if (digit_choices == NULL) {
		printf("Out of memory allocating digit choices.\n");
		return -1;
	}
	for (long long index = 0; index < ceiling; index++) {
		long long chosen_number = 0;
		unravel_digits(index, allowed_digits, digit_choices, num_digits, length);
		//printf("%d digits chosen.\n They are ", length);
		for (int j = 0; j < length; j++) {
			//printf(" %d ", digit_choices[j]);
		}
		//printf("\n");
		for (int j = 0; j < length; j++) {
			chosen_number = chosen_number + ((pow(base, j) * digit_choices[j]));
		}
		//printf("The chosen number is %d.\n", chosen_number);
		if (is_prime(chosen_number)) {
			total += 1;
			printf("I have found %d (%d)...\n", chosen_number, total);
		}
	}
	free(digit_choices);
	return (long long)total;
}