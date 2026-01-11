#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main() {
  int fd = open("file.txt", O_RDONLY);
  if (fd < 0)
    return 1;

  char c;
  while (read(fd, &c, 1) == 1) { // equivalent to getc
    putchar(c);
  }
  close(fd);
  return 0;
}
