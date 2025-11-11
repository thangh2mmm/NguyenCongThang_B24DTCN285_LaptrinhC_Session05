
#include <stdio.h>

int main() {
    char c;
    scanf("%c", &c);
    if (c >= 'a' && c <= 'z') {
        printf("%c\n", c - 32);
    } else if (c >= 'A' && c <= 'Z') {
        printf("%c\n", c + 32);
    } else {
        printf("Không ph?i ch? cái\n");
    }
    return 0;
}

