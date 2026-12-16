#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n,m,x,y;
    cin >> n >> m >> x >> y; 
    vector<int> x1(x),y1(x),x2(x),y2(x);
    vector<int> imp_x(y),imp_y(y);
    vector<int> time(y,0),bomb(x,0);
    for(int i = 0;i < x;i++){
        cin >> x1[i] >> y1[i] >> x2[i] >> y2[i];
    }
    for(int i = 0;i < y;i++){
        cin >> imp_x[i] >> imp_y[i];
    }

    for(int i = 0;i < y;i++){
        for(int j = 0;j < x;j++){
            if(x1[j] <= imp_x[i] && x2[j] >= imp_x[i] && y1[j] <= imp_y[i] && y2[j] >= imp_y[i]){
                time[i]++;
                bomb[i] = j + 1;
            }
        }
    }

    for(int i = 0;i < y;i++){
        if(time[i] > 0){
            cout << "Y" << " ";
            cout << time[i] << " " << bomb[i] << endl;
        }
        else{
            cout << "N" << endl;
        }
    }

    return 0;
}