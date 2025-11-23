#include <string.h>
#include <stdlib.h>

// Returns a reversed version of the input string
char* reverse_str(const char* input) {
    int len = strlen(input);
    char* out = malloc(len + 1); // allocate memory

    for (int i = 0; i < len; i++)
        out[i] = input[len - i - 1];

    out[len] = '\0';
    return out; // caller must free
}
