#include <stdio.h>

int main(void) {
    int M;
    scanf("%d", &M);

    if (M >= 3 && M <= 5) printf("Spring\n");
    else if (M >= 6 && M <= 8) printf("Summer\n");
    else if (M >= 9 && M <= 11) printf("Autumn\n");
    else printf("Winter\n"); // 12, 1, 2

    return 0;
}
