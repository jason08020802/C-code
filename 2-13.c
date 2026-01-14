#include<stdio.h>

int main(){
  float x,y;
  scanf("%f %f", &x, &y);
  y=y/100;
  printf("%.2f",x/y/y);

}