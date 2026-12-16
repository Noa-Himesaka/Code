#include <stdio.h>
#include <stdlib.h>

int GCD(int x,int y){
    int r;
    while(y != 0){
        r = x % y;
        x = y;
        y = r;
    }
    return x;
}

int cmp(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (y - x);
}

int main(){
    int a[3];
    int gcd,x,y;
    scanf("%d %d %d",&a[0],&a[1],&a[2]);

    qsort(a,3,sizeof(int),cmp);
    gcd = GCD(a[0],a[2]);
    x = a[0] / gcd;
    y = a[2] / gcd;
    printf("%d",x);
    printf("%c",'/');
    printf("%d",y);
    return 0;
}