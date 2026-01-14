#include <stdio.h>

int main(void) {
    int x;
    if (scanf("%d", &x) != 1) return 0;

    double sumC = 0, sumE = 0, sumM = 0;

    for (int i = 0; i < x; i++) {
        int C, E, M;
        scanf("%d %d %d", &C, &E, &M);
        sumC += C;
        sumE += E;
        sumM += M;
    }

    double avgC = sumC / x;
    double avgE = sumE / x;
    double avgM = sumM / x;
    double avgAll = (avgC + avgE + avgM) / 3.0;

    printf("%.1f %.1f %.1f %.1f\n", avgAll, avgC, avgE, avgM);

    return 0;
}
