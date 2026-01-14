#include <stdio.h>

int main(void) {
    int P;
    if (scanf("%d", &P) != 1) return 0;

    int total; // 都是整數會剛好整除，不會有小數
    if (P >= 100) {
        total = P * 100 * 7 / 10;   // 7折
    } else if (P >= 30) {
        total = P * 100 * 8 / 10;   // 8折
    } else if (P >= 10) {
        total = P * 100 * 9 / 10;   // 9折
    } else {
        total = P * 100;            // 原價
    }

    printf("%d\n", total);
    return 0;
}
