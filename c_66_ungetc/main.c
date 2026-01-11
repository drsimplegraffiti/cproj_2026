#include <stdio.h>

int main() {
  int c = getchar();
  ungetc(c, stdin); // push back character
  printf("Next getchar: %c\n", getchar());
  return 0;
}
