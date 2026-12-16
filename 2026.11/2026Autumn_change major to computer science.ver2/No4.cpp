#include <stdio.h>

int Digit(int x){
    if(x == 0){
        return 1;
    }
    int dig = 0;
    while(x != 0){
        x = x / 10;
        dig++;
    }
    return dig;
}

int main(){
    int n,digit;
    scanf("%d",&n);
    if(n == 0){
        printf("true");
        return 0;
    }
    while(n != 1 && n != 4){
        digit = Digit(n);
        int a = 0;
        for(int j = 0;j < digit;j++){
            a = a + (n % 10) * (n % 10);
        }
        n = a;
    }
    if(n == 1){
        printf("%s","true");
    }
    else{
        printf("%s","false");
    }
    return 0;
}
/* c version
#include <stdio.h>

int Digit(int x){
    if(x == 0){
        return 1;
    }
    int dig = 0;
    while(x != 0){
        x = x / 10;
        dig++;
    }
    return dig;
}

int main(){
    int n, digit;
    scanf("%d", &n);

    if(n == 0){
        printf("false");
        return 0;
    }

    while(n != 1 && n != 4){
        digit = Digit(n);
        int a = 0;
        int t = n;
        for(int j = 0; j < digit; j++){
            a = a + (t % 10) * (t % 10);
            t = t / 10;
        }
        n = a;
    }

    if(n == 1){
        printf("%s", "true");
    }
    else{
        printf("%s", "false");
    }
    return 0;
}
*/