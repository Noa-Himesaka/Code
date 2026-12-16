#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,time = 0;
    cin >> n;
    vector<int> number(n);
    for(int i = 0;i < n;i++){
        cin >> number[i];
    }
    sort(number.begin(),number.end());
    if(n < 3){
        cout << "0";
        return 0;
    }
    for(int i = 2;i < n;i++){
        for(int j = 0;j < i;j++){
            bool find = false;
            for(int t = j + 1;t < i;t++){
                if(number[j] + number[t] == number[i]){
                    find = true;
                    time++;
                    break;
                }
            }
            if(find == true){
                break;
            }
        }
    }
    cout << time;
    return 0;
}