#include <stdio.h>
#include <string.h>

int main(){
    char str[100005],x[100005];
    while(scanf("%s",x) != EOF){
        strcpy(str,x);
    }
    printf("%d",(int)strlen(str));
    return 0;
}