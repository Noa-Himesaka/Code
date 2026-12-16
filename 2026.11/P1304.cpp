#include<iostream>
#include<cmath>
using namespace std;

bool PrimeNumber(int n){
    int sqn = pow(n,0.5);
    if(n == 2 || n == 3){
        return true;
    }
    else{
        for(int i = 2;i <= sqn;i++){
            if(n % i == 0){
                return false;
            }
        }
    }
    return true;
}

void Input(int n){
    cout << n << "=";
    for(int i = 2;i < n;i++){
        if(PrimeNumber(i)){
            if(PrimeNumber(n - i)){
                cout << i << "+" << n - i << endl;
                break;
            }
        }
    }
}

int main(){
    int N;
    cin >> N;
    for(int i = 4;i <= N;i += 2){
        Input(i);
    }
    return 0;
}