#include <ctype.h>
#include <stdio.h>

int main() {
  int c, inword = 0, words = 0;

  while ((c = getchar()) != EOF) {
    if (isspace(c))
      inword = 0;
    else if (!inword) {
      inword = 1;
      words++;
    }
  }

  printf("Total words: %d\n", words);
  return 0;
}
