#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string express;
    getline(cin,express);
    int bracket = 0;
    bool ok = true;
    for(int i = 0;i < express.size();i++){
        if(express[i] == '('){
            bracket++;
        }
        if(express[i] == ')'){
            if(bracket == 0){
                ok = false;
                break;
            }
        bracket--;
        }
    }

    if(bracket == 0 && ok == true){
        cout << "YES";
    }
    else{
        cout << "NO";
    }
    return 0;
}