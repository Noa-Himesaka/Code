#include <stdio.h>

int Factor(int x){
    int dis_end = 100000,dis_now;
    for(int i = 1;i < x / 2 + 1;i++){
        if(x % i == 0){
            dis_now = x / i - i;
        }
        if(dis_now > 0 && dis_now < dis_end){
            dis_end = dis_now;
        }
    }
    return dis_end;
}

int main(){
    int x;
    scanf("%d",&x);
    int num1 = x + 1;
    int num2 = x + 2;
    if(Factor(num1) > Factor(num2)){
        printf("%d",Factor(num2));
    }
    else{
        printf("%d",Factor(num1));
    }
    return 0;
}