#include <stdio.h>

int main() {
  int c, count = 0;
  while ((c = getchar()) != EOF) {
    count++;
  }
  printf("Total characters: %d\n", count);
  return 0;
}
