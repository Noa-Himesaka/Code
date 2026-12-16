#include <stdio.h>
#include <stdlib.h>

int Sum(int x){
    int k = 0;
    while(x != 0){
        k += x % 10;
        x /= 10;
    }
    return k;
}

int cmp(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    if(Sum(x) == Sum(y)){
        return (x > y) - (y - x);
    }
    return (Sum(x) > Sum(y)) - (Sum(y) > Sum(x));
}

int main(){
    int n,m;
    scanf("%d %d",&n,&m);
    int *num = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        num[i] = i + 1;
    }
    qsort(num,n,sizeof(int),cmp);
    printf("%d",num[m - 1]);
    return 0;
}