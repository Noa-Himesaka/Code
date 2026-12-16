#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int system;
    string number;
    cin >> system;
    cin >> number;
    vector<int> output((int)number.size(),0);
    for(int i = 0;i < (int)number.size();i++){
        if(number[i] != '0'){
            output[(int)number.size() - i -1] = number[i] - 48;
        }
    }
    bool first = true;
    for(int i = (int)number.size() - 1;i >= 0;i--){
        if(output[i] != 0){
            if(!first){
                cout << '+';
            }
            cout << output[i] << '*' << system << '^' << i;
            first = false;
        }
    }
    return 0;
}