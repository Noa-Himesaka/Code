#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> unhappy(n + 1,0);
    vector<int> school(n);
    vector<int> extra(n);
    for(int i = 0;i < n;i++){
        cin >> school[i] >> extra[i];
    }
    for(int i = 0;i < n;i++){
        unhappy[i + 1] = unhappy[i] + school[i] + extra[i] - 8;
    }
    
    int nohappy = 0;
    for(int i = 1;i < n + 1;i++){
        nohappy += unhappy[i];
    }
    cout << nohappy;
    return 0;
}