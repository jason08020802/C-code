#include <stdio.h>

int main() {
    int n;
    if (scanf("%d", &n) != 1) return 0;

    for (int i = 0; i < n; i++) {
        int s;
        scanf("%d", &s);

        if (s >= 90) printf("優等\n");
        else if (s >= 80) printf("甲等\n");
        else if (s >= 70) printf("乙等\n");
        else if (s >= 60) printf("丙等\n");
        else printf("不及格\n");
    }

    return 0;
}
