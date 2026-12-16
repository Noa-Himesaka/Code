#include <stdio.h>

int main(){
    long double sum = 0;
    long double x;
    while(scanf("%Lf",&x) != EOF){
        sum += x;
    }
    printf("%.5Lf",sum);
    return 0;
}