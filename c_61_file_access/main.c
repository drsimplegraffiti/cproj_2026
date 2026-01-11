#include <stdio.h>

int main() {
  FILE *fp = fopen("file.txt", "w");
  if (fp == NULL) {
    printf("Error opening file!\n");
    return 1;
  }
  fprintf(fp, "Hello, File!\n");
  fclose(fp);
  return 0;
}
