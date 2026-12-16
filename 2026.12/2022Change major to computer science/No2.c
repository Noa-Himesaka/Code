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
    int a = n;
    int factor[100005];
    int num = 0;
    for(int i = 2;i <= n;i++){
        if(n % i == 0 && Prime(i) == true){
            factor[num] = i;
            num++;
            n = n / i;
            i = 2;
        }
    }
    printf("%d",a);
    printf("=");
    printf("%d",factor[0]);
    for(int i = 1;i < num;i++){
        printf("*");
        printf("%d",factor[i]);
    }
    return 0;
}