#include <stdio.h>
#include <stdlib.h>

int cmp(const void *x,const void *y){
    int a = *(const int*)x;
    int b = *(const int*)y;
    return (a > b) - (b > a);
}

int main(){
    int m,n;
    double mid;
    scanf("%d %d",&m,&n);
    int *num = (int*)malloc(m * n * sizeof(int));
    for(int i = 0;i < m + n;i++){
        scanf("%d",&num[i]);
    }

    qsort(num,m + n,sizeof(int),cmp);

    if((m + n) % 2 == 0){
        mid = (num[(m + n) / 2] + num[(m + n) / 2 - 1]) / 2.0;
    }
    else{
        mid = num[(m + n - 1) / 2];
    }

    printf("%.5f",mid);
    return 0;
}