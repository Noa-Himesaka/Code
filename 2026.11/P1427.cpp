#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int x;
    vector<int> numline;
    while(cin >> x){
        if(x == 0){
            break;
        }
        numline.push_back(x);
    }
    int n = numline.size();
    cout << numline[n - 1];
    for(int i = n - 2;i >= 0;i--){
        cout << " " << numline[i];
    }
    return 0;
}