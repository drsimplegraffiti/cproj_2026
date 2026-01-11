#include <stdio.h>

/* The function takes an 'int *p', which is a pointer.
   It doesn't receive the number 5; it receives the ADDRESS of where 5 is
   stored.
*/
void increment(int *p) {
  /* (*p) is dereferencing. It means "Go to the address stored in p."
     (*p)++ means "Take the value at that address and add 1 to it."
  */
  (*p)++;
}

int main() {
  int a = 5;

  /* We pass '&a' (the address of 'a') to the function.
     The function now has a 'map' to the variable 'a'.
  */
  increment(&a);

  // Because the function modified the memory directly, 'a' has changed.
  printf("a = %d\n", a); // Output: a = 6

  return 0;
}
