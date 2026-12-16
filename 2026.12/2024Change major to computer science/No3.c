#include <stdio.h>

#define MIN(a, b) (((a) < (b)) ? (a) : (b))
#define MAX(a, b) (((a) > (b)) ? (a) : (b))

int main(){
    int h;
    scanf("%d",&h);
    int line[100005];
    long long water[100005];    //-----------------------//
    for(int i = 0;i < h;i++){
        scanf("%d",&line[i]);
    }
    int p = 0;
    for(int i = 0;i < h;i++){
        for(int j = i + 1;j < h;j++){
            water[p++] = (j - i) * MIN(line[i],line[j]);
        }
    }
    long long maxi = 0;
    for(int i = 0;i < h * (h - 1) / 2;i++){
        maxi = MAX(maxi,water[i]);
    }
    printf("%lld",maxi);
    return 0;
}