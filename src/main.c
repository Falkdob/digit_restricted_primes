#include <stdio.h>
#include <time.h>

#include "restricted_count_primes.h"
#include "exp_int.h"

int main() {
	int base;
	int length;
	int size;
	long long out;
	int go = 1;

	while (go == 1) {
		printf("Hello! I can compute the number of primes which have only certain digits (in a base of your choosing, with a length of your choosing). For example, I can compute how many 2-digit primes in base 10 have only prime digits (2, 3, 5, 7).\n");
		printf("Try me out by first specifying a base:\n");
		scanf_s("%d", &base, (int)sizeof(int));
		if (base < 2) {
			printf("Bad base. Base should be at least 2.\n");
			return -1;
		}

		printf("\nHow many digits long should the number be? For reasonable computation times, please let %d^length be less than 10^10.\n", base);
		scanf_s("%d", &length, (int)sizeof(int));
		if (length < 1) {
			printf("Bad length. Length should be at least 1.\n");
			return -1;
		}

		printf("\nHow many different digits would you like to allow? Please choose a number that is at most your base. If you type 0, then I will allow all digits up to %d.\n", base);
		scanf_s("%d", &size, (int)sizeof(int));
		if (size <= 0 || size >= base) {
			size = base;
		}
		int* allowed_digits = malloc(size * sizeof(int));
		if (size == base) {
			for (int i = 0; i < base; i++) {
				allowed_digits[i] = i;
			}
		}
		else {
			for (int i = 0; i < size; i++) {
				allowed_digits[i] = 0;
			}
			printf("\nWhat digits would you like to allow? Please choose only digits smaller than your chosen base. Please type only integers separated by Enter.\n");
			for (int i = 0; i < size; i++) {
				scanf_s("%d", &allowed_digits[i]);
			}
		}
		int* local_digits = NULL;
		bool must_free_local = false;
		if (allowed_digits == NULL || size <= 0) {
			local_digits = malloc(sizeof(int) * base);
			if (local_digits == NULL) {
				printf("Out of memory allocating default digit array.\n");
				return -1;
			}
			for (int i = 0; i < base; i++) {
				local_digits[i] = i;
			}
			allowed_digits = local_digits;
			size = base;
			must_free_local = true;
		}
		if (size <= 0) {
			printf("No allowed digits provided.\n");
			if (must_free_local) free(local_digits);
			return -1;
		}
		for (int i = 0; i < size; i++) {
			if (allowed_digits[i] < 0 || allowed_digits[i] >= base) {
				printf("Bad digit array. The digits must be at least 0 and smaller than the base.\n");
				if (must_free_local) free(local_digits);
				return -1;
			}
		}
		free(local_digits);

		printf("Interesting choices! I will now count the primes.\n");
		clock_t start = clock();
		out = restricted_count_primes(base, length, allowed_digits, size);
		clock_t end = clock();
		float computation_time = (float)(end - start) / CLOCKS_PER_SEC;

		free(allowed_digits);

		printf("I have found %lld primes in base %d with the allowed digits.\n", out, base);

		double percent_of_checked = ((double)out / exp_int(size, length)) * 100;
		printf("That's %f%% of the numbers checked ", percent_of_checked);
		double percent_of_all = ((double)out / exp_int(base, length)) * 100;
		printf("and %f%% of all numbers up to %d^%d.\n", percent_of_all, base, length);

		printf("It took me %f seconds.\n", computation_time);

		printf("Would you like to try again?\n");
		printf("If so, please enter 1. Otherwise, please enter anything else to quit.");
		go = 0;
		scanf_s("%d", &go, (int)sizeof(int));
	}

	return 0;
}