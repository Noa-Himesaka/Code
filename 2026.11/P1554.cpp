#include <bits/stdc++.h>
using namespace std;
#define int long long

signed main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int M,N;
    int time[10] = {0,0,0,0,0,0,0,0,0,0};
    cin >> M >> N;
    for(int i = M;i <= N;i++){
        int x = i;
        if(x == 0){
            time[0]++;
        }
        while(x > 0){
            time[x % 10]++;
            x /= 10;
        }
    }

    cout << time[0];
    for(int i = 1;i < 10;i++){
        cout << " " << time[i];
    }
    return 0;
}