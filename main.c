#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// argc = argument count, iterate through all argv's to get all arguments
// argv = argument values, type is char** argv which is equal to char* argv[]
// Could think of argv as array of strings (i.e. array of char*'s), but because of array-pointer equivalence,
// can also write as char **argv. This is a pointer to a pointer, but can think of it as a pointer to a string.
// But in reality its a pointer to a value that points to a char.
int main(int argc, char **argv) {
    if (argc != 2) {
        printf("Usage: pathto {filename}\n");
        return 1;
    }

    // Take first arg after argv[0] which is program name
    char *filename = "";
    for (int i = 1; i < argc; i++) {
        filename = argv[i];
    }

    printf("%s\n", filename);
    // Check if file is in current dir, error if invalid file

    // Run 'pwd' from current dir and link with input filename
    char cwd[4096];
    if (getcwd(cwd, sizeof(cwd)) != NULL) {
        printf("%s/%s\n", cwd, filename);
    } else {
        perror("getcwd() error");
    }

    return 0;
}