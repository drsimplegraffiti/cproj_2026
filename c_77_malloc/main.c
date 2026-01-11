#include <stdio.h>
#include <stdlib.h>

int main() {
  int *arr = (int *)malloc(10 * sizeof(int)); // allocate 10 ints
  if (!arr) {
    printf("Memory allocation failed\n");
    return 1;
  }

  for (int i = 0; i < 10; i++)
    arr[i] = i * i;
  for (int i = 0; i < 10; i++)
    printf("%d ", arr[i]);

  free(arr); // free memory
  return 0;
}
