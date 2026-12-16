#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,candidate = 0,vote = 1;
    scanf("%d",&n);
    int *num = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%d",&num[i]);
    }

    for(int i = 0;i < n;i++){
        if(num[i] != candidate){
            --vote;
        }
        else{
            ++vote;
        }
        if(vote == 0){
            candidate = num[i];
            vote = 1;
        }
    }

    printf("%d",candidate);
    return 0;
}