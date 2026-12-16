#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(){
    int n,conti = 0,now = 0;
    scanf("%d",&n);
    int *num = (int*)malloc(n * sizeof(num));
    for(int i = 0;i < n;i++){
        scanf("%d",&num[i]);
    }

    bool recording = false;
    for(int i = 1;i < n;i++){
        if(num[i] - num[i - 1] == 1 && recording == false){
            recording = true;
            now = 2;
        }
        else if(num[i] - num[i - 1] == 1 && recording == true){
            ++now;
        }

        if(num[i] - num[i - 1] != 1 && recording == true){
            recording = false;
            if(conti < now){
                conti = now;
            }
        }
        if(i == n - 1){
            if(conti < now){
                conti = now;          
            }
        }
    }
    if(conti == 0){
        conti = 1;
    }
    printf("%d",conti);
    free(num);
    return 0;
}
