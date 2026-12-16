#include <stdio.h>
#include <string.h>
#include <stdbool.h>

int main(){
    char cal[256];
    int bracket = 0;
    bool legal = true;
    scanf("%[^@]",cal);

    for(int i = 0;i < strlen(cal);i++){
        if(cal[i] == '('){
            ++bracket;
        }
        else if(cal[i] == ')'){
            --bracket;
        }
        if(bracket < 0){
            legal = false;
            break;
        }
    }
    if(bracket != 0){
        legal = false;
    }

    if(legal){
        printf("YES");
    }
    else{
        printf("NO");
    }

    return 0;
}