#include <stdio.h>
#include <string.h>

int main(void) {
    int x,n;
    scanf("%d %d",&x,&n);

    char cur[100005],nxt[100005];
    sprintf(cur,"%d",x);

    for(int t = 0;t < n;t++){
        int len = (int)strlen(cur);
        int p = 0;
        for (int i = 0;i < len;){
            int j = i;
            while (j < len && cur[j] == cur[i]) j++;
            nxt[p++] = (char)('0' + (j - i));
            nxt[p++] = cur[i];
            i = j;
        }
        nxt[p] = '\0';
        printf("%s\n", nxt);
        strcpy(cur, nxt);
    }
    return 0;
}