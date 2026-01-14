#include <stdio.h>
#include <string.h>

int main(void) {
    char s[64];
    if (!fgets(s, sizeof(s), stdin)) return 0;

    // remove trailing newline
    s[strcspn(s, "\r\n")] = '\0';

    // English -> Chinese
    if (strcmp(s, "dog") == 0) puts("狗");
    else if (strcmp(s, "cat") == 0) puts("貓");
    else if (strcmp(s, "duck") == 0) puts("鴨");
    else if (strcmp(s, "cow") == 0) puts("牛");
    else if (strcmp(s, "fox") == 0) puts("狐");
    // Chinese -> English
    else if (strcmp(s, "狗") == 0) puts("dog");
    else if (strcmp(s, "貓") == 0) puts("cat");
    else if (strcmp(s, "鴨") == 0) puts("duck");
    else if (strcmp(s, "牛") == 0) puts("cow");
    else if (strcmp(s, "狐") == 0) puts("fox");

    return 0;
}
