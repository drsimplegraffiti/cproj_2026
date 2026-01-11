#include <stdio.h>

int main() {
  // An array of 3 integers sitting side-by-side in memory.
  int arr[3] = {10, 20, 30};

  // 'arr' is the address of the first element.
  // Now 'p' points to the 10.
  int *p = arr;

  // *p dereferences the pointer, printing the value currently pointed to (10).
  printf("First element: %d\n", *p);

  /* POINTER INCREMENT (p++):
     Since p is an 'int' pointer, p++ moves the pointer forward by
     sizeof(int) bytes (usually 4 bytes).
     It now points exactly at the start of the next integer in the array.
  */
  p++;

  // Now that p points to the second element, *p prints 20.
  printf("Second element: %d\n", *p);

  return 0;
}
