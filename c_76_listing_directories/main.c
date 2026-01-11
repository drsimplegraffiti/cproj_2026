#include <dirent.h>
#include <stdio.h>

int main() {
  DIR *d = opendir(".");
  struct dirent *entry;

  if (d) {
    while ((entry = readdir(d)) != NULL) {
      printf("%s\n", entry->d_name);
    }
    closedir(d);
  }
  return 0;
}
