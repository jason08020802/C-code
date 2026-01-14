#include <stdio.h>

int main(void) {
    long long N;
    if (scanf("%lld", &N) != 1) return 0;

    if (N <= 1) {
        printf("NO\n");
        return 0;
    }
    if (N == 2) {
        printf("YES\n");
        return 0;
    }
    if (N % 2 == 0) {
        printf("NO\n");
        return 0;
    }

    for (long long i = 3; i * i <= N; i += 2) {
        if (N % i == 0) {
            printf("NO\n");
            return 0;
        }
    }

    printf("YES\n");
    return 0;
}
