#include <stdio.h>

int GCD(int a, int b){                 //-----------------------//
    while(b != 0) {
        int t = a % b;
        a = b;
        b = t;
    }
    return a;
}

int main(){
    int a,b,c,d;
    char signal;
    scanf("%d/%d%c%d/%d",&a,&b,&signal,&c,&d);
    a *= d;
    c *= b;
    int down = b * d;
    int up;
    if(signal == '+'){
        up = a + c;
    }
    else{
        up = a - c;
    }
    int gcd = GCD(up,down);
    up /= gcd;
    down /= gcd;
    printf("%d%c%d",up,'/',down);
    return 0;
}