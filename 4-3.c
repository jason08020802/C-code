#include <stdio.h>

int main(void) {
    int a[6];
    long long sum = 0;

    for (int i = 0; i < 6; i++) {
        scanf("%d", &a[i]);
        sum += (long long)a[i] * a[i];
    }

    printf("%lld\n", sum);
    return 0;
}
