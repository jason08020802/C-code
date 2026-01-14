#include <stdio.h>

int main(void) {
    int y;
    scanf("%d", &y);

    int leap = 0;
    if (y % 400 == 0) leap = 1;
    else if (y % 100 == 0) leap = 0;
    else if (y % 4 == 0) leap = 1;
    else leap = 0;

    if (leap) printf("Bissextile Year\n");
    else printf("Common Year\n");

    return 0;
}
