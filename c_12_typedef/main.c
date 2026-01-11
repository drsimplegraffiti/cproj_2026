#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// --------------------------
// Basic typedef usage
// --------------------------
typedef unsigned int uint; // alias for unsigned int

// --------------------------
// Struct typedef
// --------------------------
typedef struct {
  int x;
  int y;
} Point;

// Struct without typedef
struct Coord {
  int x;
  int y;
};

// --------------------------
// Pointer typedef
// --------------------------
typedef char *string;

// --------------------------
// Enum typedef
// --------------------------
typedef enum { NO = 0, YES = 1 } boolean;

// Enum without typedef
enum Bool { FALSE = 0, TRUE = 1 };

// --------------------------
// Function pointer typedef
// --------------------------
typedef int (*operation_fn)(int, int);

// sample functions for function pointer
int add(int a, int b) { return a + b; }
int multiply(int a, int b) { return a * b; }

int main(void) {
  // --------------------------
  // Using typedef for basic types
  // --------------------------
  uint age = 30;          // typedef version
  unsigned int age2 = 40; // without typedef
  printf("Age (typedef): %u\n", age);
  printf("Age (no typedef): %u\n", age2);

  // --------------------------
  // Using typedef with struct
  // --------------------------
  Point p;
  p.x = 1;
  p.y = 9;
  printf("Point (typedef): (%d, %d)\n", p.x, p.y);

  struct Coord c;
  c.x = 5;
  c.y = 10;
  printf("Coord (no typedef): (%d, %d)\n", c.x, c.y);

  // --------------------------
  // Using typedef with pointer
  // --------------------------
  string name = "Alice"; // typedef
  char *name2 = "Bob";   // without typedef
  printf("Name (typedef): %s\n", name);
  printf("Name (no typedef): %s\n", name2);

  // --------------------------
  // Using typedef with enum
  // --------------------------
  boolean flag = YES;     // typedef
  enum Bool flag2 = TRUE; // without typedef
  printf("Flag (typedef): %d\n", flag);
  printf("Flag (no typedef): %d\n", flag2);

  // --------------------------
  // Using typedef with function pointer
  // --------------------------
  operation_fn op = add;           // typedef
  int (*op2)(int, int) = multiply; // without typedef
  printf("Add 5 + 3 (typedef): %d\n", op(5, 3));
  printf("Multiply 5 * 3 (no typedef): %d\n", op2(5, 3));

  return 0;
}
