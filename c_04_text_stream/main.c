#include <stdio.h>

int main() {
  // text input and output are treated as text streams i.e streams of characters
  // text streams are sequence of characters divided into lines, each line
  // consists of zero and more characters followed by a new line

  // the simplest library are getchar() and putchar()
  // each time it is called, getchar reads next input character from a text
  // stream. this character comes from the keyboard
  // putchar prints character each time it is called usually on the screen
  //
  //   int c;
  //   c = getchar();
  //
  //   while (c != EOF) { // EOF is an integer defined in stdio
  //     putchar(c);
  //     c = getchar();
  //   }

  // rewritten as
  // int c;
  // while ((c = getchar()) != EOF) {
  //   putchar(c);
  // }
  // use with breaks
  int c;
  while ((c = getchar()) != EOF) {
    if (c == 'q') {
      break;
    }
    putchar(c);
  }
}
