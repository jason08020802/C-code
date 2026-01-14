#include<stdio.h>

int main(int argc, char *argv[]){
   int  a[4],k;
   scanf("%d %d %d",&a[0],&a[1],&a[2]);
   int max=a[0];
   for(k=1;k<=2;k++){
       if(max<a[k]){
           max=a[k];
       }
       
}
printf("%d\n",max);
}