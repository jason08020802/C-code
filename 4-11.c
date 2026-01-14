#include <stdio.h>

int main(void) {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    int excellent = 0; // 90-100
    int a = 0;         // 80-89
    int b = 0;         // 70-79
    int c = 0;         // 60-69
    int fail = 0;      // 0-59

    for (int i = 0; i < n; i++) {
        int s;
        scanf("%d", &s);

        if (s >= 90) excellent++;
        else if (s >= 80) a++;
        else if (s >= 70) b++;
        else if (s >= 60) c++;
        else fail++;
    }

    // 依序輸出：優等 甲等 乙等 丙等 不及格
    printf("優等 %d\n甲等 %d\n乙等 %d\n丙等 %d\n不及格 %d\n", excellent, a, b, c, fail);

    return 0;
}
