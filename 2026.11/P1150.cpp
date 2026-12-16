#include<iostream>
using namespace std;

int main(){
    int n,k,rest,total;
    cin >> n >> k;
    total = n;
    rest = n;
    n = 0;
    while(rest >= k){
        n = rest / k;
        rest = n + rest % k;
        total = total + n;
        n = 0;
    }
    cout << total;
    return 0;
}

//关于“=”赋值操作，程序先计算右边再计算左边，即先算n + rest % k，再算rest = 右边，其中前面的计算用的rest是while语句前的rest。