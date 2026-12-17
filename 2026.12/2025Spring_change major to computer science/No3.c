#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(){
    int n;
    scanf("%d",&n);
    int lit = 0,equ = 0,big = 0;
    char buf[100005];
    char **left = (char**)malloc(n * sizeof(char*));
    char **right = (char**)malloc(n * sizeof(char*));
    for(int i = 0;i < n;i++){
        scanf("%s",buf);
        left[i] = (char*)malloc((strlen(buf) + 1) * sizeof(char));
        strcpy(left[i],buf);
        buf[0] = '\0';
        scanf("%s",buf);
        right[i] = (char*)malloc((strlen(buf) + 1) * sizeof(char));
        strcpy(right[i],buf);
    }
    for(int i = 0;i < n;i++){
        int len;
        bool flag = false;
        if(strlen(left[i]) < strlen(right[i])){
            len = strlen(left[i]);
        }
        else{
            len = strlen(right[i]);
        }
        for(int j = 0;j < len;j += 2){
            if(left[i][j] - '0' > right[i][j] - '0'){
                flag = true;
                big++;
                break;
            }
            if(left[i][j] - '0' < right[i][j] - '0'){
                flag = true;
                lit++;
                break;
            }
        }
        if(flag == false){
            if(strlen(left[i]) == strlen(right[i])){
                equ++;
            }
            else if(strlen(left[i]) > strlen(right[i])){
                big++;
            }
            else{
                lit++;
            }
        }
    }
    printf("%d%c%d%c%d",big,' ',equ,' ',lit);
    
    for(int i = 0;i < n;i++){
        free(left[i]);
        free(right[i]);
    }
    free(left);
    free(right);
    
    return 0;
}