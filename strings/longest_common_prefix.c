#include <string.h>
#include <stdlib.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* empty = malloc(1);
        if (empty != NULL) {
            empty[0] = '\0';
        }
        return empty;
    }

    int prefixLength = 0;
    char* result;
    for (int i = 0; strs[0][i] != '\0'; i++) {
        char current = strs[0][i];
        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] == '\0' || strs[j][i] != current) {
                i = strsSize;
                goto found_prefix;
            }
        }
        prefixLength++;
    }

found_prefix:
    result = malloc((size_t)prefixLength + 1);
    if (result == NULL) {
        return NULL;
    }
    memcpy(result, strs[0], (size_t)prefixLength);
    result[prefixLength] = '\0';
    return result;
}
