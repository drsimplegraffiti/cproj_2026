#include <stdio.h>
#include <stdlib.h>

int main() {
  FILE *fp = fopen("nofile.txt", "r");
  if (!fp) {
    fprintf(stderr, "Error: File not found!\n");
    exit(EXIT_FAILURE);
  }
  fclose(fp);
  return 0;
}
