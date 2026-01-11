#include <stdio.h>

int main() {
  int mat[2][2] = {{1, 2}, {3, 4}};
  int (*p)[2] = mat;       // pointer to array of 2 ints
  printf("%d\n", p[1][1]); // prints 4
  return 0;
}
