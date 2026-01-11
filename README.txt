This C code counts the prime numbers with a certain number of digits. It can be used to count numbers with a restricted set of digits (for example, decimal numbers using only the digits 2, 3, 5, and 7) and it can also be used with different bases.

HOW TO USE THE PROGRAM
0. Compile the code using a C compiler, then run the resulting executable.
1. Enter a base (must be at least 2). Base 2 is quite boring so I recommend using at least base 3.
2. Enter the length of the desired numbers. For example, if you enter 3 then the program will count only 3-digit numbers.
3. Enter the number of allowed digits. For example, if you enter 4 then you will be prompted to enter 4 digits that can be used to form the numbers.
4. Enter the allowed digits, one at a time. Make sure that the digits are valid for the chosen base (for example, in base 5 you can only use the digits 0, 1, 2, 3, and 4).
5. Sit back and see the result!

WARNINGS
1. The program uses a general "Sieve of Eratosthenes"-style test for primality, so it may be slow for large numbers. Therefore, it is recommended to choose the base and length so that the numbers stay below 10^10.
2. Entering a non-integer value when prompted for an integer will cause the program to misbehave.

FUN CHALLENGES
Find bases, lengths, and sets of digits so that:
1. There are no prime numbers with the chosen number of digits and the number of digits is more than half of the base.
2. More than 25% of the numbers checked are prime numbers and at least 100 numbers are checked.
3. All of the numbers checked are prime numbers and the length is at least 3. BONUS: What is the largest number of (distinct) allowed digits for which this is possible?

LICENSE
This code is licensed under the GNU General Public License v3.0. See the file LICENSE.txt for details.