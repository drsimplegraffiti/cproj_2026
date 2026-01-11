#include <stdio.h>

int main() {
  register int i; // hints to store in CPU register
  for (i = 0; i < 5; i++) {
    printf("%d ", i);
  }
  return 0;
}
