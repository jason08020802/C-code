#include <stdio.h>

int main(void) {
    long long m;
    if (scanf("%lld", &m) != 1) return 0;

    // 你的速度：1 m/s
    // 社友速度：30 inch/s = 30 * 2.54 cm/s = 0.762 m/s = 381/500 m/s
    // 相對速度 = 1 - 381/500 = 119/500 m/s
    // 時間 t = ceil( m / (119/500) ) = ceil( m*500 / 119 )
    long long num = m * 500;   
    long long den = 119;

    long long t = (num + den - 1) / den;  //+den-1 用來做 ceil
    printf("%lld\n", t);

    return 0;
}
