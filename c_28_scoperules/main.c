#include <stdio.h>

int x = 100; // global

void func() {
  int x = 50; // local
  printf("Local x = %d\n", x);
}

int main() {
  func();
  printf("Global x = %d\n", x);
  return 0;
}
