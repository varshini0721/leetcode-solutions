
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize) {
    if (strsSize == 0) {
        char* result = malloc(1);
        result[0] = '\0';
        return result;
    }

    int i = 0;

    while (strs[0][i] != '\0') {
        char ch = strs[0][i];

        for (int j = 1; j < strsSize; j++) {
            if (strs[j][i] != ch) {
                char* result = malloc(i + 1);
                strncpy(result, strs[0], i);
                result[i] = '\0';
                return result;
            }
        }
        i++;
    }

    char* result = malloc(i + 1);
    strcpy(result, strs[0]);
    return result;
}

int main() {
    char* strs1[] = {"flower", "flow", "flight"};
    char* strs2[] = {"dog", "racecar", "car"};

    char* result1 = longestCommonPrefix(strs1, 3);
    char* result2 = longestCommonPrefix(strs2, 3);

    printf("Test 1: %s\n", result1);
    printf("Test 2: %s\n", result2);

    free(result1);
    free(result2);

    return 0;
}
