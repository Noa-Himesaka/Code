#include <stdio.h>
#include <stdbool.h>

bool Fibonacci(int x){
    int a1 = 1,a2 = 1,sum = 0;
    while(sum < x){
        sum = a1 + a2;
        a1 = a2;
        a2 = sum;
    }
    if(sum == x){
        return true;
    }
    else{
        return false;
    }
}

int main(){
    int N,a,b,c;
    scanf("%d",&N);
    bool find = false;
    for(int i = 3;i < N;i++){
        if(Fibonacci(i) == true){
            a = i;
            for(int j = i;j < N - i;j++){
                if(Fibonacci(j) == true && Fibonacci(N - i - j) == true){
                    b = j;
                    c = N - i - j;
                    find = true;
                    break;
                }
            }
        }
        if(find == true){
            break;
        }
    }
    printf("%d%c%d%c%d%c%d",N,'=',a,'+',b,'+',c);
    return 0;
}