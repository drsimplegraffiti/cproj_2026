#include <stdio.h>

int main() {
  int i = 0; // Initialize the counter variable

/* 'start:' is a label.
   Labels act as markers in the code that the 'goto' statement can jump to.
*/
start:

  // This acts as the loop condition.
  // If 'i' reaches 5, we jump out of the loop logic to the 'end' label.
  if (i >= 5)
    goto end;

  // The body of the "loop"
  printf("i = %d\n", i);

  // Update the counter to ensure the loop eventually terminates
  i++;

  // Jump back up to the 'start' label to repeat the process
  goto start;

/* 'end:' is a label used to exit the logic.
   Execution jumps here once the 'if' condition (i >= 5) becomes true.
*/
end:
  printf("Loop ended\n");

  return 0;
}
