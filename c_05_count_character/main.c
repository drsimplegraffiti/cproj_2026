#include <stdio.h>

int main() {

  // while loop
  // long nc;
  // nc = 0;
  //
  // while (getchar() != EOF) {
  //   ++nc;
  //   printf("%ld\n", nc);
  // }
  //
  //
  // using a for loop
  double nc;
  for (nc = 0; getchar() != EOF; ++nc) {
    ; // this semicolon here is a null statement, because every statement should
      // have a body by default
    printf("%.0f\n", nc); //.0f suppressess printing decimal point
  }
}
