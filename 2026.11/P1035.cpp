#include<iostream>
using namespace std;

int series(int k){    // k ∈ [1,15]
    double Sum = 0;
    int n;
    for(int i = 1;Sum <= double(k);i++){
        Sum = Sum + 1.0 / double(i);
        if(Sum > double(k)){
            n = i;
        }
    }
    return n;
}

int main(){
    int k,n;
    cin >> k;
    n = series(k);
    cout << n;
}

//精度问题：本题在k = 15的条件下精度要求非常小，使用float精度不足。*精度要求高最好使用double*