#include<stdio.h>

int main(int argc, char *argv[]) {
    int x;
    scanf("%d", &x);
    printf("NT10=%d\n",x/10);
    x-= (x/10)*10;
    printf("NT5=%d\n",x/5);
    x-=(x/5)*5;
    printf("NT1=%d\n",x);

}