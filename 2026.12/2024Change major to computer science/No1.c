#include <stdio.h>
#include <stdbool.h>

bool Prime(int x){
    if(x == 2 || x == 3){
        return true;
    }
    for(int i = 2;i < x / 2 + 1;i++){
        if(x % i == 0){
            return false;
        }
    }
    return true;
}
int main(){
    int n;
    scanf("%d",&n);
    printf("%d",n);
    printf("=");
    bool first = true;
    for(int i = 2;i <= n;i++){
        if(Prime(i) == true && n % i == 0){
            if(first == false){
                printf("*");
            }
            printf("%d",i);
            n = n / i;
            i = 2;
            first = false;
        }
    }
    return 0;
}