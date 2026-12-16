#include<iostream>
using namespace std;

int main(){
    int K,a,b,c;
    bool division_vaild = false;
    cin >> K;
    for(int i = 10000;i <= 30000;i++){
        a = i / 100;
        b = (i % 10000) / 10;
        c = i % 1000;
        if((a % K == 0) && (b % K == 0) && (c % K == 0)){
            division_vaild = true;
            cout << i << endl;
        }
    }
    if(division_vaild == false){
        cout << "No";
    }
    return 0;
}