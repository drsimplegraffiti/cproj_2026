// file2.c

#include <stdio.h>

extern int count; // declaration, no memory allocated

int main() {
  printf("Count from file1.c = %d\n", count);
  return 0;
}
//
// int count = 10; → definition. Memory is allocated.
// extern int count; → declaration only. Compiler knows it exists elsewhere.
// gcc file1.c file2.c -o myprog
