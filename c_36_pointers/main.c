#include <stdio.h>

int main() {
  int x = 10; // A regular integer variable stored in memory

  /* POINTER INITIALIZATION:
     - 'int *ptr' declares a pointer that can hold the address of an integer.
     - '&x' is the 'address-of' operator. It gets the physical memory location
     of x.
     - Together, ptr now "points to" x.
  */
  int *ptr = &x;

  // Accessing the value of x directly.
  printf("Value of x: %d\n", x);

  // Using %p to print the hexadecimal memory address where x is stored.
  printf("Address of x: %p\n", &x);

  /* DEREFERENCING (*ptr):
     - The '*' symbol here tells the computer: "Go to the address stored in ptr
       and get the value located there."
     - Since ptr holds the address of x, *ptr gives us 10.
  */
  printf("Value via pointer: %d\n", *ptr);

  return 0;
}
