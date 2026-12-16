#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int k,m,n,slay = -1;
    cin >> k >> m >> n;
    vector<int> a(m),b(m);
    vector<bool> kill(m,false);
    for(int i = 0;i < m;i++){
        cin >> a[i] >> b[i];
    }
    for(int i = 0;i < m;i++){
        if(a[i] == 0){      //不能对0取余 否则报Received signal 8: Floating-point exception.，所以加入特殊情况讨论
            if(b[i] != 0){  //同时b[i]不能等于0
                kill[i] = true;
                slay = 1;
                continue;
            }
            continue;
        }
        if((k / a[i]) * b[i] >= n){
            kill[i] = true;
            slay = 1;
        }
    }

    if(slay == -1){
        cout << slay;
        return 0;
    }
    bool first = true;
    for (int i = 0; i < m; i++) {
        if (kill[i]) {
            if(!first){
                cout << " "; 
            }
        cout << i + 1;
        first = false;
        }
    }
    return 0;
}