#include <ctype.h>
#include <stdio.h>
#include <stdlib.h> // for atoi
#include <string.h>

#define MAX_LINE 1000
#define VTAB '\013'

/* enumeration constant */
enum boolean { NO, YES };

int main(void) {

  // ===============================
  // Integer types
  // ===============================
  long int age = 90; // 'int' is optional
  long height = 18;

  // long / unsigned long
  unsigned long my_age = 18UL;
  long normal_long = 1000L;
  long a = 1000L;
  unsigned long b = 1000UL;

  // ===============================
  // Floating-point types
  // ===============================
  float normal_float = 90.90f;
  float pi = 3.14f;   // float literal
  double e = 2.71828; // double is default
  long double big_pi = 3.141592653589793238L;

  // ===============================
  // Character and string constants
  // ===============================
  char line[MAX_LINE];
  char string[100] = "i am a boy"; // string ends with '\0'

  // char is just a small integer
  char c = 'A';
  printf("Character: %c\n", c);
  printf("Character as integer: %d\n", c);

  // escape characters
  printf("Vertical tab:%cEnd\n", VTAB);

  // ===============================
  // Enum usage
  // ===============================
  enum boolean flag = YES;
  printf("Enum flag value: %d\n", flag);

  // ===============================
  // Const values (unchangeable)
  // ===============================
  const double eg = 2.71828182845905;
  const char msg[] = "warning: ";
  printf("%sEuler = %.5f\n", msg, eg);

  // ===============================
  // strlen example
  // ===============================
  int the_string_length = strlen("ajala");
  printf("The string length is: %d\n", the_string_length);

  // ===============================
  // atoi (char → int)
  // ===============================
  char number_str[] = "12345";
  int number = atoi(number_str);
  printf("Converted number: %d\n", number);

  int foo = 4;
  char bar = '5';

  /* convert character digit to integer */
  foo = bar - '0';

  bar = foo + '0';

  printf("bar is %c\n", bar);
  printf("foo is %d\n", foo);

  int ab = 90;
  float cast_ab = (float)ab;
  printf("casted ab %f\n", cast_ab);
  printf("casted ab %0.1f\n", cast_ab);

  unsigned int aka = 5; // 0101
  unsigned int bak = 3; // 0011

  printf("a = %u (0101)\n", aka);
  printf("b = %u (0011)\n\n", bak);

  // AND (&)
  printf("a & b = %u\n", aka & bak); // 0001 -> 1

  // OR (|)
  printf("a | b = %u\n", aka | bak); // 0111 -> 7

  // XOR (^)
  printf("a ^ b = %u\n", aka ^ bak); // 0110 -> 6

  // NOT (~)
  printf("~a = %u\n", ~aka); // flips all bits

  // Left shift (<<)
  printf("a << 1 = %u\n", aka << 1); // 1010 -> 10

  // Right shift (>>)
  printf("a >> 1 = %u\n", aka >> 1); // 0010 -> 2

  return 0;
}
