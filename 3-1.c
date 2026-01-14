#include<stdio.h>

int main(int argc, char *argv[]) {
    int x;
    scanf("%d", &x);
    if(x>0){
        printf("正數\n");
    }
    else if(x<0){
        printf("負數\n");
    }
    else{
        printf("0\n");
    }
}