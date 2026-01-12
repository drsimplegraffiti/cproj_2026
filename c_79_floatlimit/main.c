#include <float.h>
#include <stdio.h>

int main() {
  printf("Float min: %e\n", FLT_MIN);
  printf("Float max: %e\n", FLT_MAX);
  printf("Float precision: %d\n", FLT_DIG);

  printf("Double min: %e\n", DBL_MIN);
  printf("Double max: %e\n", DBL_MAX);
  printf("Double precision: %d\n", DBL_DIG);

  printf("Long double min: %Le\n", LDBL_MIN);
  printf("Long double max: %Le\n", LDBL_MAX);
  printf("Long double precision: %d\n", LDBL_DIG);

  return 0;
}
