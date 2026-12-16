#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;
    vector<int> cute(n);
    vector<int> compare(n,0);
    for(int i = 0;i < n;i++){
        cin >> cute[i];
    }
    for(int i = 1;i < n;i++){
        for(int j = 0;j < i;j++){
            if(cute[j] < cute[i]){
                compare[i]++;
            }
        }
    }

    cout << compare[0];
    for(int i = 1;i < n;i++){
        cout << " " << compare[i];
    }
    return 0;
}