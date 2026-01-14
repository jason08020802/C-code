#include<stdio.h>

int main(int argc, char *argv[]) {
    int x;
    scanf("%d", &x);
    for (int i = 0; i < x; i++)
    {int l;
        scanf("%d", &l);
        if(l>31){
            printf("Value of more than 31\n");
            continue;
        }
        printf("%d\n",2<<(l-1));
    }
    
}