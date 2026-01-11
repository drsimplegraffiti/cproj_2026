#include <stdio.h>

int main() {
  // 1. Regular integer variables stored in different memory locations.
  int a = 1, b = 2, c = 3;

  /* 2. ARRAY OF POINTERS:
     'int *arr[]' defines an array where every element is a pointer (int*).
     We initialize it with the addresses of a, b, and c using the '&' operator.
     arr[0] now contains the address of 'a'
     arr[1] now contains the address of 'b'
     arr[2] now contains the address of 'c'
  */
  int *arr[] = {&a, &b, &c};

  for (int i = 0; i < 3; i++) {
    /* 3. DEREFERENCING:
       'arr[i]' gives us the address stored at that index.
       The '*' in front of 'arr[i]' tells the computer to "go to that address"
        and get the integer value stored there.
    */
    printf("%d ", *arr[i]);
  }

  return 0;
}
