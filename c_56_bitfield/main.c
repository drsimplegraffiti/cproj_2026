#include <stdio.h>

struct Flags {
  unsigned int a : 1;
  unsigned int b : 3;
  unsigned int c : 4;
};

int main() {
  struct Flags f = {1, 5, 9};
  printf("a=%u, b=%u, c=%u\n", f.a, f.b, f.c);
  return 0;
}
