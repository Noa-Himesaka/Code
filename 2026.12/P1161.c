#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>

int main(){
    bool light[2000001] = {false};
    int n,number;
    scanf("%d",&n);
    double *a = (double*)malloc(n * sizeof(double));
    int *t = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < n;i++){
        scanf("%lf %d",&a[i],&t[i]);
    }

    for(int i = 0;i < n;i++){
        for(int j = 1;j <= t[i];j++){
            if(light[(int)(a[i] * j)] == true){
                light[(int)(a[i] * j)] = false;
            }
            else{
                light[(int)(a[i] * j)] = true;
            }
        }
    }

    for(int i = 1;i < 2000001;i++){
        if(light[i] == true){
            number = i;
            break;
        }
    }

    printf("%d\n",number);
    free(a);
    free(t);
    return 0;
}