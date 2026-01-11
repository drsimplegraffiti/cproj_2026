// In C, the keyword extern is used to declare a variable or function that is
// defined in another file or scope. It basically tells the compiler:
//
// "This exists somewhere else; I’m just letting you know about it here."

// 1️⃣ extern with variables
//     Suppose you have two files : file1.c and file2.c

// file1.c

#include <stdio.h>

int count = 10; // definition, allocates memory

void printCount() { printf("Count = %d\n", count); }
