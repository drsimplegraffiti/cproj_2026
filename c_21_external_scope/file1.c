#include <stdio.h>

int count = 0; // external variable

void increment();

int main() {
  increment();
  increment();
  printf("Count = %d\n", count);
  return 0;
}
