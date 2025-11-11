// data_processor.c - Initial safe version (on main branch)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void process_user_input(char* input) {
char buffer[16]; // <-- DANGER! Buffer is shrunk
    // Copy the input into a fixed-size buffer
    strcpy(buffer, input); // <-- DANGER! Unsafe function
    printf("Processing data: %s\n", buffer);
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        printf("Usage: %s <input_string>\n", argv[0]);
        return 1;
    }
    process_user_input(argv[1]);
    return 0;
}
