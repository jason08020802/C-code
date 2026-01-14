#include <stdio.h>

int main(void) {
    int n;
    scanf("%d", &n);

    int x, mx;
    scanf("%d", &mx);           // 先讀第一個當初始最大值

    for (int i = 1; i < n; i++) {
        scanf("%d", &x);
        if (x > mx) mx = x;
    }

    printf("%d\n", mx);
    return 0;
}
