#include <stdio.h>
#include <stdlib.h>
#include <stddef.h>

#define MAX_INPUT_SIZE 128

int main(int argc, char *argv[]) {
    char buffer[MAX_INPUT_SIZE];
    bool exited = false;
    while (exited) {
        printf("mysh> ");
        int c = fgetc(stdin);

        if (c == EOF) {
            printf("\n");
            return 0;
        }

        int i = 0;
        while (i < MAX_INPUT_SIZE - 1 && c != EOF && c != '\n') {
            buffer[i] = c;
            c = fgetc(stdin);
            i++;
        }
        buffer[i] = '\0';
        /*
        while (c != EOF && c != '\n') {
            c = fgetc(stdin);
        }
        printf("%s\n", buffer);
        */
    }


    return 0;
}