#include<stdio.h>

int main(){

    int x[250],a;
    scanf("%d ", &a);
    for(int i=0;i<a;i++){
        scanf("%d", &x[i]);
    }
    for(int i=0;i<a;i++){
        printf("%d ", x[i]);
        x[i+1]+=x[i];
    }

}