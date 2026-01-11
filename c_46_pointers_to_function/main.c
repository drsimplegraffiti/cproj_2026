#include <stdio.h>

int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main() {
  int (*op)(int, int); // pointer to function
  op = add;
  printf("Add: %d\n", op(5, 3));
  op = multiply;
  printf("Multiply: %d\n", op(5, 3));
  return 0;
}
