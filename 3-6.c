#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        int x;
        scanf("%d", &x);

        int y;
        if (x >= 50 && x <= 70) y = x;
        else y = 100;

        printf("%d\n", y);
    }
    return 0;
}
