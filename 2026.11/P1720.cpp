#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long double a1 = 1,a2 = 1;
    int n;
    cin >> n;
    if(n == 0){
        cout << setprecision(2) << setiosflags(ios::fixed) << double(n);
        return 0;
    }
    for(int i = 3;i <= n;i++){
        long double temp;
        temp = a1 + a2;
        a1 = a2;
        a2 = temp;
    }
    cout << setprecision(2) << setiosflags(ios::fixed) << a2;
    return 0;
}