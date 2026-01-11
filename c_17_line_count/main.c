#include <stdio.h>

int main() {
  int c, lines = 0;
  while ((c = getchar()) != EOF) {
    if (c == '\n')
      lines++;
  }
  printf("Total lines: %d\n", lines);
  return 0;
}
