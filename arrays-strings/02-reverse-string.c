
#include <stdio.h>
#include <string.h>

void reverseString(char* s, int sSize) {
    int left = 0;
    int right = sSize - 1;

    while (left < right) {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;

        left++;
        right--;
    }
}

int main() {
    char s1[] = {'h', 'e', 'l', 'l', 'o'};
    char s2[] = {'H', 'a', 'n', 'n', 'a', 'h'};

    reverseString(s1, 5);
    reverseString(s2, 6);

    printf("Output 1: ");
    for (int i = 0; i < 5; i++)
        printf("%c", s1[i]);

    printf("\nOutput 2: ");
    for (int i = 0; i < 6; i++)
        printf("%c", s2[i]);

    return 0;
}
