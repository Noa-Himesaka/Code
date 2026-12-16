#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include <string.h>

int main(){
    int n,length = 0;
    scanf("%d",&n);
    char **str = (char**)malloc(n * sizeof(char*));
    char buf[100005];
    for(int i = 0;i < n;i++){
        scanf("%s",buf);
        str[i] = (char*)malloc((strlen(buf) + 1) * sizeof(char));
        strcpy(str[i],buf);
    }

    int mini = (int)strlen(str[0]);
    for(int i = 1;i < n;i++){
        if(mini > (int)strlen(str[i])){
            mini = (int)strlen(str[i]);
        }
    }

    for(int i = 0;i < mini;i++){
        bool diff = false;
        for(int j = 0;j < n;j++){
            if(str[0][i] != str[j][i]){
                diff = true;
                break;
            }
        }
        if(diff == false){
            break;
        }
        ++length;
    }

    if(length == 0){
        printf("%d",-1);
    }
    else{
        for(int i = 0;i < length;i++){
            printf("%c",str[0][i]);
        }
    }
    for(int i = 0;i < n;i++){
        free(str[i]);
    }
    free(str);
    return 0;
}