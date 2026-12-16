#include<iostream>
#include<vector>
#include<cmath>
#include <algorithm>
using namespace std;

int main(){
    int n,k,mini,mininum = 0;
    cin >> n >> k;
    vector<int> x(n);
    vector<int> y(n);
    vector<double> length(n);
    for(int i = 0;i < n;i++){
        cin >> x[i];
        cin >> y[i];
        length[i] = pow(x[i],2) + pow(y[i],2);
    }
    for(int j = 1;j <= k;j++){
        mini = length[0];
        mininum = 0;
        for(int i = 0;i < n;i++){
            if(mini > length[i]){
                mini = length[i];
                mininum = i;
            }
        }
        cout << x[mininum] << " " << y[mininum] << endl;
        n = n - 1;
        length.erase(length.begin() + mininum);
        x.erase(x.begin() + mininum);
        y.erase(y.begin() + mininum);
    }
    return 0;
}