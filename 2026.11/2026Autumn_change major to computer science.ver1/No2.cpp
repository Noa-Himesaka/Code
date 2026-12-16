/*#include<iostream>
#include<vector>
#include <algorithm>
using namespace std;

int main(){
    int n,mini = 1;
    vector<int> mi;
    cin >> n;
    vector<int> input(n);
    for(int i = 0; i < n; i++){
        cin >> input[i];
    }
    while(1){
        bool find = false;
        for(int i = 0;i < n;i++){
            if(mi[i] == mini){
                find = true;
                break;
            }
        }
        if(find){
            mini++;
        }
        else{
            break;
        }
    }

    cout << mini;
    return 0;
}
*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<bool> vis(n + 2, false);

    for (int i = 0; i < n; ++i) {
        long long x;
        cin >> x;
        if (x >= 1 && x <= n) {
            vis[(int)x] = true;
        }
    }

    for (int i = 1; i <= n; ++i) {
        if (!vis[i]) {
            cout << i << '\n';
            return 0;
        }
    }

    cout << n + 1 << '\n';
    return 0;
}