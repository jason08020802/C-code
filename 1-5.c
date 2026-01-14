#include <stdio.h>

int main(void) {
    char s[16];
    if (scanf("%s", s) != 1) return 0;

    for (int i = 0; i < 5; i++) {
        int d = s[i] - '0';          // 1~9
        for (int j = 0; j < d; j++) putchar('*');
        putchar('\n');
    }
    return 0;
}
