#include <stdio.h>

int Digit(int x){
    if(x == 0){
        return 1;
    }
    int dig = 0;
    while(x != 0){
        x /= 10;
        ++dig;
    }
    return dig;
}

int main(){
    int n;
    scanf("%d",&n);
    while(Digit(n) != 1){
        int digit = Digit(n);
        int a = 0;
        for(int i = 0;i < digit;i++){
            a += (n % 10);
            n /= 10;
        }
        n = a;
    }

    printf("%d",n);
    return 0;
}