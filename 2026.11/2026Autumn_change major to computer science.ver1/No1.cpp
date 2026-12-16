#include<iostream>
using namespace std;

int Digit(int x){
    int digit = 1;
    while(x / 10 != 0){
        x = x / 10;
        digit++;
    }
    return digit;
}
int Plus(int n){
    int sum = 0,x = n;
    if(Digit(x) == 1){
        return x;
    }
    else{
        while(x != 0){
            sum = sum + x % 10;
            x = x / 10;
        }
        return Plus(sum);
    }
}
int main(){
    int n,output;
    cin >> n;
    output = Plus(n);
    cout << output;
    return 0;
}