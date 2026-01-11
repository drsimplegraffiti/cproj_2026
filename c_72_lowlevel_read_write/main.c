#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main() {
  char buffer[50];
  int fd = open("file.txt", O_RDONLY);
  if (fd < 0)
    return 1;
  int n = read(fd, buffer, sizeof(buffer) - 1);
  buffer[n] = '\0';
  printf("Read: %s\n", buffer);
  close(fd);
  return 0;
}
