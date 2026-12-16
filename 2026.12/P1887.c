#include <stdio.h>
#include <math.h>

int main(){
    int N,M,mean;
    scanf("%d %d",&N,&M);
    mean = round(N / M);
    printf("%d",N - mean * (M - 1));
    printf(" ");
    for(int i = 0;i < M - 1;i++){
        printf("%d",mean);
        if(i != M - 2){
            printf(" ");
        }
    }
    return 0;
}