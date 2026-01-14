#include <stdio.h>

int main(void) {
    int N;
    if (scanf("%d", &N) != 1) return 0;

    for (int i = 1; i <= N; i += 2) {
        printf("%d ", i);
    }
    printf("\n");
    return 0;
}
