#include <stdio.h>
#include <stdlib.h>

int main(){
    int n,k;
    scanf("%d %d",&n,&k);
    int *x = (int*)malloc(n * sizeof(int));
    int *y = (int*)malloc(n * sizeof(int));
    int *distance = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%d %d",&x[i],&y[i]);
        distance[i] = x[i] * x[i] + y[i] * y[i];
    }

    for(int j = 0;j < k;j++){
        int mini = distance[0];
        int mini_num = 0;
        for(int i = 1;i < n;i++){
            if(mini > distance[i]){
                mini = distance[i];
                mini_num = i;
            }
        }
        printf("%d",x[mini_num]);
        printf(" ");
        printf("%d",y[mini_num]);
        printf("%c",'\n');
        distance[mini_num] = 2147483647;
    }

    free(x);
    free(y);
    free(distance);
    return 0;
}