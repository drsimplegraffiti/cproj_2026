#include <ctype.h> // for isdigit()
#include <stdio.h>
#include <string.h>

int isNumber(const char str[]) {
  int i = 0;
  int len = strlen(str);

  // Optional: handle negative numbers
  if (str[0] == '-' || str[0] == '+')
    i = 1;

  for (; i < len; i++) {
    if (!isdigit(str[i]))
      return 0; // Not a digit
  }
  return 1; // All characters are digits
}

int main() {
  char number_str[] = "12345";
  char not_number[] = "12a45";

  printf("%s is number? %s\n", number_str, isNumber(number_str) ? "Yes" : "No");
  printf("%s is number? %s\n", not_number, isNumber(not_number) ? "Yes" : "No");

  return 0;
}
