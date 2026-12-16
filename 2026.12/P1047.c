#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

int main(){
    int l,m,remain = 0;
    scanf("%d %d",&l,&m);
    bool *tree = (bool*)malloc((l + 1) * sizeof(bool));
    memset(tree,true,(l + 1) * sizeof(bool));
    int *a = (int*)malloc(m * sizeof(int));
    int *b = (int*)malloc(m * sizeof(int));
    for(int i = 0;i < m;i++){
        scanf("%d %d",&a[i],&b[i]);
    }

    for(int i = 0;i < m;i++){
        for(int j = a[i];j <= b[i];j++){
            tree[j] = false;
        }
    }
    for(int i = 0;i <= l;i++){
        if(tree[i] == true){
            ++remain;
        }
    }
    printf("%d\n",remain);
    free(tree);
    free(a);
    free(b);
    return 0;
}