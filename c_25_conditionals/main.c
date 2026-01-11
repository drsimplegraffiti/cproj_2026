#include <stdio.h>

int main() {
  int a = 5, b = 10;
  int max = (a > b) ? a : b;
  printf("Max = %d\n", max);

  // precedence
  int a1 = 2, b1 = 3, c = 4;
  int result = a1 + b1 * c; // multiplica1tion b1efore a1ddition
  printf("a1 + b1 * c = %d\n", result);

  result = (a1 + b1) * c; // pa1rentheses cha1nge order
  printf("(a1 + b1) * c = %d\n", result);

  int score = 85;
  if (score >= 90)
    printf("Grade: A\n");
  else if (score >= 75)
    printf("Grade: B\n");
  else if (score >= 60)
    printf("Grade: C\n");
  else
    printf("Grade: F\n");
  return 0;
}
