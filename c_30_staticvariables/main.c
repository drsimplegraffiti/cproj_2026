#include <stdio.h>

void counter() {
  /* The 'static' keyword changes two important things:
     1. Lifetime: 'count' is created when the program starts and destroyed only
     when it ends.
     2. Initialization: This line (int count = 0) runs ONLY the first time
     counter() is called.
  */
  static int count = 0;

  count++; // Increment the persistent value
  printf("Count = %d\n", count);
}

int main() {
  // First call: 'count' is initialized to 0, then incremented to 1.
  counter();

  // Second call: 'count' remembers it was 1, so it increments to 2.
  counter();

  // Third call: 'count' remembers it was 2, so it increments to 3.
  counter();

  return 0;
}
