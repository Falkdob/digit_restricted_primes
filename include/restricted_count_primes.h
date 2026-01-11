#ifndef RESTRICTED_COUNT_PRIMES_H
#define RESTRICTED_COUNT_PRIMES_H

#include "unravel_digits.h"
#include "is_prime.h"
#include "remove_duplicates.h"
#include "exp_int.h"
#include <stdbool.h>

long long restricted_count_primes(int base, int length, int allowed_digits[], int size);

int remove_duplicates(int arr[], int n);
void unravel_digits(int enumerator, int allowed_digits[], int digit_choices[], int num_digits, int length);
bool is_prime(long long n);

#endif // RESTRICTED_COUNT_PRIMES_H