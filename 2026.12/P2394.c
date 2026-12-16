#include <stdio.h>

int main(){
    long double na;
    scanf("%15Lf",&na);
    printf("%.8Lf",na / 23.0);
    return 0;
}