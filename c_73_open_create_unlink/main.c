#include <fcntl.h>
#include <stdio.h>
#include <unistd.h>

int main() {
  int fd = creat("newfile.txt", 0644); // create new file
  if (fd < 0)
    return 1;
  close(fd);

  if (unlink("newfile.txt") == 0) // delete file
    printf("File deleted successfully\n");
  return 0;
}
