#include <stdio.h>

struct Entry {
  char *name;
  int value;
};

int main() {
  struct Entry table[] = {{"A", 1}, {"B", 2}, {"C", 3}};
  for (int i = 0; i < 3; i++) {
    printf("%s -> %d\n", table[i].name, table[i].value);
  }
  return 0;
}
