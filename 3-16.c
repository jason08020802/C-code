#include <stdio.h>

int main(void) {
    int N;
    scanf("%d", &N);

    int a = N / 100;        
    int b = (N / 10) % 10;  
    int c = N % 10;        

    int sum = a*a*a + b*b*b + c*c*c;

    if (sum == N) printf("YES\n");
    else printf("NO\n");

    return 0;
}
