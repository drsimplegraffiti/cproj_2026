#include <stdio.h>

int main() {

  for (int i = 0; i < 5; i++) {
    printf("i = %d\n", i);
  }

  printf("while loop\n");
  int i = 0;
  while (i < 5) {
    printf("i = %d\n", i);
    i++;
  }

  // do while loop
  int j = 0;
  do {
    printf("j = %d\n", j);
    j++;
  } while (j < 5);

  // break and continue
  for (int i = 0; i < 10; i++) {
    if (i == 3)
      continue; // skip 3
    if (i == 7)
      break; // stop at 7
    printf("%d\n", i);
  }
  return 0;
}
