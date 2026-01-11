#include <stdio.h>

int main() {
  /* 'messages' is an array of 3 character pointers (char *).
     Each element in the array stores the memory address of a string literal.
     messages[0] -> points to "Hi"
     messages[1] -> points to "Hello"
     messages[2] -> points to "Bye"
  */
  char *messages[] = {"Hi", "Hello", "Bye"};

  /* 'ptr' is a pointer to a pointer (double pointer).
     Since 'messages' is an array of pointers, its name acts as a pointer
     to its first element—which is itself a pointer.
  */
  char **ptr = messages;

  for (int i = 0; i < 3; i++) {
    /* POINTER ARITHMETIC:
       1. (ptr + i) calculates the address of the i-th pointer in the array.
       2. *(ptr + i) dereferences that address to get the actual char pointer
          stored there (e.g., the pointer to "Hello").
       3. %s tells printf to follow that pointer and print the characters
          until it hits '\0'.
    */
    printf("%s\n", *(ptr + i));
  }

  return 0;
}
