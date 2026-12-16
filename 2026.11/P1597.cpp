#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string line;
    cin >> line;
    int a = 0,b = 0,c = 0;
    for(int i = 0;i < line.size();i+=5){
        if(line[i] == 'a'){
            if(isdigit(static_cast<unsigned char>(line[i + 3]))){
                a = int(line[i + 3]) - 48;
            }
            else if(int(line[i + 3]) == 98){
                a = b;
            }
            else if(int(line[i + 3]) == 99){
                a = c;
            }
        }
        if(line[i] == 'b'){
            if(isdigit(static_cast<unsigned char>(line[i + 3]))){
                b = int(line[i + 3]) - 48;
            }
            else if(int(line[i + 3]) == 97){
                b = a;
            }
            else if(int(line[i + 3]) == 99){
                b = c;
            }
        }
        if(line[i] == 'c'){
            if(isdigit(static_cast<unsigned char>(line[i + 3]))){
                c = int(line[i + 3]) - 48;
            }
            else if(int(line[i + 3]) == 98){
                c = b;
            }
            else if(int(line[i + 3]) == 97){
                c = a;
            }
        }
    }

    cout << a << " " << b << " " << c;
    return 0;
}