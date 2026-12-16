#include<iostream>
#include<vector>
#include<string>
#include <algorithm>
using namespace std;

int main(){
    int n,mini,now;
    bool same = true;
    cin >> n;
    vector<string> input(n);
    vector<int> length(n);
    string output;
    for(int i = 0;i < n;i++){
        cin >> input[i];
        length[i] = input[i].size();
    }
    mini = length[0];
    for(int i = 0;i < n;i++){
        mini = min(mini,length[i]);
    }

    for(int i = 0;i < mini;i++){
        for(int j = 1;j < n;j++){
            if(input[j][i] != input[0][i]){
                if(i == 0){
                    cout << -1;
                    return 0;
                }
                same = false;
                break;
            }
        }
        if(same == false){
            break;
        }
        char c = input[0][i];
        output += c;
    }

    for(int i = 0;i < output.size();i++){
        cout << output[i];
    }
    return 0;
}