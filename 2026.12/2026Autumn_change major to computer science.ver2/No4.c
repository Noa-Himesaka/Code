#include <stdio.h>

int Digit(int x){
    if(x == 0){
        return 1;
    }
    int dig = 0;
    while(x != 0){
        ++dig;
        x /= 10;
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
            a += (n % 10) * (n % 10);
            n /= 10;
        }
        n = a;
    }
    if(n == 1 || n == 7){
        printf("true");
    }
    else{
        printf("false");
    }
    return 0;
}