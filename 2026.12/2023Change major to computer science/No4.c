#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    int m,n;
    int remain = 0;
    scanf("%d %d",&m,&n);
    bool *tree = (bool*)malloc(m + 1 * sizeof(bool));
    for(int i = 0;i <= m;i++){
        tree[i] = true;
    }
    int *x = (int*)malloc(n * sizeof(int));
    int *y = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%d %d",&x[i],&y[i]);
        for(int j = x[i];j <= y[i];j++){
            tree[j] = false;
        }
    }
    for(int i = 0;i <= m;i++){
        if(tree[i] == true){
            ++remain;
        }
    }
    printf("%d",remain);
    free(tree);
    return 0;
}