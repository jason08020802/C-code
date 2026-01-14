#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int max = -1, min = 101;
    int pass = 0;
    double sum = 0.0;

    for (int i = 0; i < n; i++) {
        int s;
        scanf("%d", &s);
        if (s > max) max = s;
        if (s < min) min = s;
        sum += s;
        if (s >= 60) pass++;
    }

    double avg = sum / n;

    printf("Max:%d\n", max);
    printf("Min:%d\n", min);
    printf("Average:%.1f\n", avg);  // rounds to 1 decimal
    printf("Pass:%d\n", pass);

    return 0;
}
