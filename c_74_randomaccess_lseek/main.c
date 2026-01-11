#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main() {
  int fd = open("file.txt", O_RDWR);
  if (fd < 0)
    return 1;

  lseek(fd, 5, SEEK_SET); // move file pointer to 5 bytes
  write(fd, "XYZ", 3);
  close(fd);
  return 0;
}
