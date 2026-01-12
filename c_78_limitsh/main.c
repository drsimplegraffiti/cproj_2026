#include <limits.h>
#include <stdio.h>

int main() {
  printf("Signed char min: %d\n", SCHAR_MIN);
  printf("Signed char max: %d\n", SCHAR_MAX);
  printf("Unsigned char max: %u\n", UCHAR_MAX);

  printf("Int min: %d\n", INT_MIN);
  printf("Int max: %d\n", INT_MAX);
  printf("Unsigned int max: %u\n", UINT_MAX);

  printf("Long min: %ld\n", LONG_MIN);
  printf("Long max: %ld\n", LONG_MAX);
  printf("Unsigned long max: %lu\n", ULONG_MAX);

  return 0;
}
