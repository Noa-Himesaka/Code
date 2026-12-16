#include<iostream>
#include<vector>
using namespace std;

bool Compare(int x,int y){
    if(y == x + 1){
        return true;
    }
    return false;
}

int main(){
    int n,continuous = 1,temp,c = 1;
    cin >> n;
    vector<int> input(n);
    for(int i = 0; i < n; i++){
        cin >> input[i];
    }
    while(cin >> temp){
        input.push_back(temp);
    }
    for(int i = 1;i < n;i++){
        if(Compare(input[i - 1],input[i])){
            continuous++;
            if(i == n - 1 || !Compare(input[i],input[i + 1])){
                c = max(c, continuous);
                continuous = 1;
            }
        }
    }

    cout << c;
    return 0;
}

//越界保护一定要写在左侧；最大交换使用max()