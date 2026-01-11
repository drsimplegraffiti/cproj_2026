#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main() {
  int fd = open("file.txt", O_WRONLY | O_CREAT, 0644); // open file
  if (fd < 0) {
    perror("open");
    return 1;
  }
  write(fd, "Hello, file descriptor!\n", 24);
  close(fd);
  return 0;
}
