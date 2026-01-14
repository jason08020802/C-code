#include<stdio.h>

int main(int argc, char *argv[]){
   int  x,y,z,k;
   scanf("%d ",&x);
   for(y=1;y<=x;y++){
       scanf("%d %d ",& k ,&z);
       printf("%d\n",(k+z)*(k+z));

}
}