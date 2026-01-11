#include <stdio.h> // tells the compiler to include information about the std io library

int main() {                // statetement of a function are enclosed in the {}
  int a = 90;               // variables stores value during computation
  printf("hello, world\n"); // strings in between quotes are called character
                            // strings or constant

  int age = 30;
  float salary = 5000.50;
  char grade = 'A';
  printf("Age: %d, Salary: %.2f, Grade: %c\n", age, salary, grade);

  int x, b = 10;
  float c = 3.14;
  char d = 'Z';
  printf("x=%d, b=%d, c=%.2f, d=%c\n", x, b, c, d);

  // arithmetic operation
  int numone = 10, numtwo = 3;
  printf("numone + numtwo = %d\n", numone + numtwo);
  printf("numone - numtwo = %d\n", numone - numtwo);
  printf("numone * numtwo = %d\n", numone * numtwo);
  printf("numone / numtwo = %d\n", numone / numtwo);
  printf("numone %% numtwo = %d\n",
         numone % numtwo); // modulo
                           //
                           //
                           // relational and logical operator
  int numthree = 5, numbthree = 10;
  printf("numthree < numbthree = %d\n", numthree < numbthree);
  printf("numthree > numbthree = %d\n", numthree > numbthree);
  printf("(numthree < numbthree) && (numbthree > 0) = %d\n",
         (numthree < numbthree) && (numbthree > 0));
  printf("(numthree > numbthree) || (numbthree > 0) = %d\n",
         (numthree > numbthree) || (numbthree > 0));
  printf("!(numthree == numbthree) = %d\n", !(numthree == numbthree));
}

// above can be written as :
//   printf("hello ");
//   printf("world");
//   printf("\n");
