// data_processor.c - Initial safe version (on main branch)
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void process_user_input(char* input) {
    char buffer[512]; // Large buffer size
    // Using strncpy for initial safety
    strncpy(buffer, input, sizeof(buffer) - 1); 
    buffer[sizeof(buffer) - 1] = '\0'; // Ensure null termination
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
