#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    long long x,n,animal = 1;
    cin >> x >> n;
    for(long long i = n;i > 0;i--){
        animal = animal + animal * x;
    }
    cout << animal;
    return 0;
}