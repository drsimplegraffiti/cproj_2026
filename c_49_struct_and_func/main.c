#include <stdio.h>

struct Point {
  int x;
  int y;
};

void printPoint(struct Point p) { printf("Point: (%d, %d)\n", p.x, p.y); }

int main() {
  struct Point p1 = {5, 15};
  printPoint(p1); // passed by value
  return 0;
}
