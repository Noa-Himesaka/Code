#include <stdio.h>
#include <string.h>
#include <stdlib.h>

int cmp(const void *a,const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (y - x);
}

int main(){
    int num[4];
    char input[5];
    scanf("%s",input);

    for(int i = 0;i < 4;i++){
        num[i] = input[i] - 48;
    }

    qsort(num,4,sizeof(int),cmp);
    int a = num[0] * 10 + num[2];
    int b = num[1] * 10 + num[3];
    printf("%d",a + b);
    return 0;
}