#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        long long M;
        scanf("%lld", &M);

        long long sq = M * M;
        long long cu = sq * M;   // M^3

        printf("%lld %lld %lld\n", M, sq, cu);
    }
    return 0;
}
