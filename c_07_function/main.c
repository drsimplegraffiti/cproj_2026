#include <stdio.h>

// Function prototype: computes base^n (base to the power n)
int power(int base, int n); // parameters are optional in prototype we can as
// well say int power(int, int);
//
int square(int);
double squaren(double);

int main(void) {
  int i;

  // Loop from 0 to 9
  for (i = 0; i < 10; i++)
    // Print: i, 2^i, (-3)^i
    // %d: integer format specifier
    printf("%d %d %d\n", i, power(2, i), power(-3, i));

  int n = 5;
  printf("Square of %d is %d\n", n, square(n));

  double result = squaren(3.5);
  printf("Square = %.2f\n", result);

  return 0; // Exit program
}

// Function definition: compute base raised to the power n
int power(int base, int n) {
  int i, p;

  p = 1; // Initialize result to 1 (anything to power 0 is 1)

  // Multiply 'p' by 'base', 'n' times
  for (i = 1; i <= n; i++)
    p = p * base;

  return p; // Return the result
}

int square(int x) { return x * x; }

// functions returning non integer
double squaren(double x) { return x * x; }
