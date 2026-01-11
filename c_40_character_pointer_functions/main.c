#include <stdio.h>

/* The function takes a pointer to a character (char *str).
   Because strings are arrays, we only need the address of the
   first character to access the whole string.
*/
void printString(char *str) {
  /* LOOP LOGIC:
     Check if the value at the current pointer (*str) is NOT the null terminator
     ('\0'). In C, strings always end with '\0' to mark where they stop in
     memory.
  */
  while (*str != '\0') {
    // putchar prints the single character currently pointed to by str.
    putchar(*str);

    // Move the pointer to the next character in the string (increment by 1
    // byte).
    str++;
  }
  putchar('\n'); // Print a newline after the string is finished.
}

int main() {
  /* "Hello, World!" is a string literal.
     The compiler stores it in memory as: ['H','e','l','l','o',',','
     ','W','o','r','l','d','!','\0'] 'msg' points to the first character 'H'.
  */
  char *msg = "Hello, World!";

  printString(msg); // Pass the address of the first character to the function.

  return 0;
}
