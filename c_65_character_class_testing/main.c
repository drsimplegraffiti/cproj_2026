#include <ctype.h>
#include <stdio.h>

int main() {
  char c = 'a';
  if (isalpha(c))
    printf("%c is a letter\n", c);
  if (islower(c))
    printf("%c is lowercase\n", c);
  printf("Uppercase: %c\n", toupper(c));
  return 0;
}
