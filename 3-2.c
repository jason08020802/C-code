#include <stdio.h>
#include <ctype.h>

int main(void) {
    char ch;
    if (scanf(" %c", &ch) != 1) return 0;

    ch = (char)tolower((unsigned char)ch);

    if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u')
        printf("母音\n");
    else
        printf("子音\n");

    return 0;
}
