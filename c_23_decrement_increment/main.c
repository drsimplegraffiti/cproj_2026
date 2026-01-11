#include <stdio.h>

int main() {
  int a = 5; // Initialize a to 5

  /* POSTFIX INCREMENT (a++):
     1. The current value of 'a' (5) is passed to printf.
     2. THEN 'a' is incremented to 6.
     Output: 5
  */
  printf("a++ = %d\n", a++);

  /* PREFIX INCREMENT (++a):
     1. 'a' is incremented first (6 becomes 7).
     2. THEN the new value (7) is passed to printf.
     Output: 7
  */
  printf("++a = %d\n", ++a);

  /* POSTFIX DECREMENT (a--):
     1. The current value of 'a' (7) is passed to printf.
     2. THEN 'a' is decremented to 6.
     Output: 7
  */
  printf("a-- = %d\n", a--);

  /* PREFIX DECREMENT (--a):
     1. 'a' is decremented first (6 becomes 5).
     2. THEN the new value (5) is passed to printf.
     Output: 5
  */
  printf("--a = %d\n", --a);

  return 0;
}
