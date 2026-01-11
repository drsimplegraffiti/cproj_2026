#include <stdio.h>

int main() {
  int *ptrArr[3];            // array of 3 pointers to int
  int (*funcPtr)() = NULL;   // pointer to function returning int
  int *(*ptrToFuncArr[2])(); // array of 2 pointers to functions returning int*

  printf("Complex declarations created successfully.\n");
  return 0;
}
