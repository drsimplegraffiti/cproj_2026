#include <stdio.h>

// this are symbolic constants and not variables
#define LOWER 0   // this is a macro
#define UPPER 300 // does not need semicolon
#define STEP 20

int main() {
  float fahr, celcius;
  float lower, upper, step;

  // lower = 0;
  // upper = 300;
  // step = 20;

  fahr = LOWER; // i.e fahr = 0; at the time of declaration, initial values
  while (fahr <= UPPER) {
    celcius = 5.0 * (fahr - 32.0) / 9.0;
    printf("%3.0f fahrenheit equals\t %6.1f celsius\n", fahr,
           celcius); // 3.0 the 0 here mean that no decimal point, while the .1
                     // mean one decimal point and number at least 6 characters
                     // wide
    fahr = fahr + STEP;
  }

  //     fahrenheit = celsius * (9.0 / 5.0) + 32.0; // Alternate calculation
  //     order

  const int DAYS_IN_WEEK = 7;
  printf("Days in a week: %d\n", DAYS_IN_WEEK);
}
