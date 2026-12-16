#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

int Abs(int x){
    if(x >= 0){
        return x;
    }
    else{
        return (-1 * x);
    }
}

int main(){
    int n;
    bool jolly = true;
    scanf("%d",&n);
    if(n == 1){
        printf("Not jolly");
        return 0;
    }
    int *num = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%d",&num[i]);
    }
    bool *range = (bool*)malloc(n * sizeof(bool));
    memset(range,false,n * sizeof(bool));

    for(int i = 1;i < n;i++){
        if(Abs(num[i] - num[i - 1]) > 0 && Abs(num[i] - num[i - 1]) < n){
            range[Abs(num[i] - num[i - 1])] = true;
        }
    }
    for(int i = 1;i < n;i++){
        if(range[i] == false){
            jolly = false;
        }
    }

    if(jolly == true){
        printf("Jolly");
    }
    else{
        printf("Not jolly");
    }
    free(num);
    free(range);
    return 0;
}