#include <stdio.h> // Includes the Standard Input/Output library for file operations

int main() {
  // Open "source.txt" for reading ("r").
  // FILE * is a pointer to a file stream.
  FILE *src = fopen("source.txt", "r");

  // Open "dest.txt" for writing ("w").
  // If it doesn't exist, it's created; if it does, it's overwritten.
  FILE *dest = fopen("dest.txt", "w");

  int c; // Variable to store each character (int is used to handle EOF)

  // Safety check: If either file failed to open (NULL), exit the program.
  if (!src || !dest)
    return 1;

  /* Loop logic:
     1. fgetc(src) reads the next character from the source file.
     2. It assigns that character to 'c'.
     3. It checks if 'c' is EOF (End Of File).
     4. If not EOF, the loop continues.
  */
  while ((c = fgetc(src)) != EOF) {
    // Write the character stored in 'c' into the destination file.
    fputc(c, dest);
  }

  // Close both file streams to release memory and ensure data is saved.
  fclose(src);
  fclose(dest);

  return 0; // Indicate successful program execution
}
