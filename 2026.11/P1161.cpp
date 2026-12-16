#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    vector<bool> light(2000001,false);
    int n;
    cin >> n;
    vector<double> operate(n);
    vector<int> time(n);
    bool find = false;
    for(int i = 0;i < n;i++){
        cin >> operate[i] >> time[i];
    }
    for(int i = 0;i < n;i++){
        for(int j = 1;j <= time[i];j++){
            light[int(operate[i] * j)] = !light[int(operate[i] * j)];
        }
    }

    for(int i = 1;find == false;i++){
        if(light[i] == true){
            cout << i;
            find = true;
        }
    }
    return 0;
}