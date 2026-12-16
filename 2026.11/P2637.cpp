#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m;
    cin >> n >> m;
    vector<int> price(m);
    vector<int> profit(m,0);
    for(int i = 0;i < m;i++){
        cin >> price[i];
    }
    for(int i = 0;i < m;i++){
        int sell = 0;
        for(int j = 0;j < m;j++){
            if(price[j] >= price[i]){
                sell++;
            }
        }
        profit[i] = min(sell,n) * price[i];
    }
    int max_profit = profit[0];
    int max = 0;
    for(int i = 0;i < m;i++){
        if(profit[i] > max_profit){
            max = i;
            max_profit = profit[i];
        }
        if(profit[i] == max_profit){
            if(price[max] > price[i]){
                max = i;
                max_profit = profit[i];                
            }
        }
    }
    cout << price[max] << " " << max_profit;
    return 0;
}