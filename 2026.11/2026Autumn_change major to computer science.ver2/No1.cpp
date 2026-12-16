#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    int can = 0;
    int count = 0;

    for(int i = 0; i < n; i++){
        int x;
        cin >> x;

        if(count == 0){
            can = x;
            count = 1;
        }
        else if(x == can){
            count++;
        }
        else{
            count--;
        }
    }

    cout << can << '\n';

    return 0;
}