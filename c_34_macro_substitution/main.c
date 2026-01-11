#include <stdio.h>

/* MACRO DEFINITION: SQUARE(x)
   Whenever the compiler sees SQUARE(any_value), it replaces it with
   ((any_value)*(any_value)). The extra parentheses are a safety measure to
   ensure the order of operations remains correct if an expression (like 5+1) is
   passed.
*/
#define SQUARE(x) ((x) * (x))

int main() {
  /* PREPROCESSOR STEP:
     Before compilation, SQUARE(5) is expanded to ((5)*(5)).
     The actual code executed becomes: printf("Square of 5 = %d\n", ((5)*(5)));
  */
  printf("Square of 5 = %d\n", SQUARE(5));

  return 0;
}
