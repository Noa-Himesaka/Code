#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    int n,m = 0;
    scanf("%d",&n);
    int *num = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%d",&num[i]);
    }

    for(int i = 1;i <= n;i++){
        bool find = false;
        for(int j = 0;j < n;j++){
            if(i == num[j]){
                find = true;
            }
            if(find == true){
                break;
            }
        }
        if(find == false){
            m = i;
            break;
        }
    }
    if(m == 0){
        m = n + 1;
    }
    printf("%d",m);
    free(num);
    return 0;
}