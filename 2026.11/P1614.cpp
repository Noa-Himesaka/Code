#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,heart = 0;
    cin >> n >> m;
    vector<int> ache(n);
    for(int i = 0;i < n;i++){
        cin >> ache[i];
    }
    for(int j = m - 1;j >= 0;j--){
        heart += ache[j];
    }
    for(int i = m - 1;i < n;i++){
        int ache_temp = 0;
        for(int j = i;j > i - m;j--){
            ache_temp += ache[j];
        }
        heart = min(heart,ache_temp);
    }

    cout << heart;
    return 0;
}