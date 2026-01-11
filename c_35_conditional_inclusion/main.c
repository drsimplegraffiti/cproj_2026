#include <stdio.h>

/* The #define DEBUG line creates a "macro" named DEBUG.
   It doesn't need a value; its mere existence acts as a 'flag'.
   If you comment this line out, the debugging message will disappear.
*/
#define DEBUG

int main() {
/* #ifdef stands for "if defined".
   The preprocessor checks if the 'DEBUG' flag exists.
*/
#ifdef DEBUG
  // This line is only compiled into the final program if DEBUG is defined.
  printf("Debugging enabled\n");
#endif

  // This line is always compiled because it is outside the #ifdef block.
  printf("Program running\n");

  return 0;
}
