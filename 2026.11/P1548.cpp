#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int N,M;
    long long a = 0,b = 0;
    cin >> N >> M;
    int length1 = min(M,N),length2 = max(M,N);

    for(int i = 1;i <= length1;i++){
        a = a + (length2 + 1 - i) * (length1 + 1 - i);
    }
    for(int row = 1;row <= length1;row++){
        for(int column = 1;column <= length2;column++){
            if(row != column){
                b = b +  (length1 + 1 - row) * (length2 + 1 - column);
            }
        }
    }

    cout << a << " " << b;
    return 0;
}