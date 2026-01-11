#include <stdio.h>

// Call by value: the function gets a copy of the variable
void addOneByValue(int x) {
  x = x + 1; // Only changes the copy
  printf("Inside addOneByValue: x = %d\n", x);
}

// Call by reference: the function gets the address of the variable
void addOneByReference(int *x) {
  *x = *x + 1; // Modifies the actual variable
  printf("Inside addOneByReference: x = %d\n", *x);
}

int main(void) {
  int a = 5;
  int b = 5;

  printf("Before addOneByValue: a = %d\n", a);
  addOneByValue(a);                             // Pass by value
  printf("After addOneByValue: a = %d\n\n", a); // 'a' unchanged

  printf("Before addOneByReference: b = %d\n", b);
  addOneByReference(&b); // Pass by reference (pass address)
  printf("After addOneByReference: b = %d\n", b); // 'b' changed

  return 0;
}

// this does not apply to arrays
