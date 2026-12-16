#include <stdio.h>
#include <string.h>

int main(){
    int n,x;
    scanf("%d %d",&n,&x);
    char cur[100005],nxt[100005];    //-----------------------//
    sprintf(cur,"%d",n);
    for(int time = 0;time < x;time++){
        int len = (int)strlen(cur);
        int p = 0;
        for(int i = 0;i < len;){
            int j = i;
            while(j < len && cur[j] == cur[i]){
                j++;
            }
            nxt[p++] = (char)(j - i + '0');    //-----------------------//
            nxt[p++] = cur[i];
            i = j;
        }
        nxt[p] = '\0';
        printf("%s\n",nxt);
        strcpy(cur,nxt);
    }
    return 0;
}