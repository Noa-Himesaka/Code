#include <stdio.h>

int Reverse(int x){
    int a = 0;
    while(x != 0){
        a = x % 10 + a * 10;  //---------------//
        x /= 10;
    }
    return a;
}

int main(){
    int n;
    scanf("%d",&n);
    while(Reverse(n) != n){
        int k = Reverse(n);
        printf("%d",n);
        printf("+");
        printf("%d",k);
        printf("=");
        n = n + k;
        printf("%d",n);
        printf("\n");
    }
    return 0;
}