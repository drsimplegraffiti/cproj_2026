#include <stdio.h>

int main() {
  char line[100];
  printf("Enter a line: ");
  fgets(line, sizeof(line), stdin); // read a line
  printf("You entered: %s", line);
  return 0;
}
