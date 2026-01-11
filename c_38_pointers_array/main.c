#include <stdio.h>

int main() {
  // Initialize an array of 5 integers.
  // In memory, these 5 numbers sit side-by-side in a continuous block.
  int arr[5] = {1, 2, 3, 4, 5};

  /* In C, the name of an array ('arr') is actually a pointer
     to its first element (&arr[0]).
     So, 'int *p = arr;' makes 'p' point to the number 1.
  */
  int *p = arr;

  for (int i = 0; i < 5; i++) {
    /* POINTER ARITHMETIC: *(p + i)
       1. (p + i) calculates the address of the i-th element.
       2. Since p is an 'int' pointer, (p + 1) moves the address
          by exactly 4 bytes (the size of one integer).
       3. The outer '*' dereferences that new address to get the value.
    */
    printf("%d ", *(p + i));
  }

  return 0;
}
