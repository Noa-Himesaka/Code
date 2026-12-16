#include <stdio.h>

int main(){
    int n,k,smoke,butt;
    scanf("%d %d",&n,&k);
    smoke = n;
    butt = n;
    while(butt >= k){
        n = butt / k;
        butt = butt % k;

        smoke += n;
        butt += n;
    }
    printf("%d\n",smoke);
    return 0;
}