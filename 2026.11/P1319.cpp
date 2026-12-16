#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> zipline;
    int num,N,length = 0;
    bool zero = true;
    while(cin >> num){
        zipline.push_back(num);
        char now = getchar();
        if(now == '\n'){
            break;
        }
    }
    N = zipline[0];

    for(int i = 1;i < zipline.size();i++){
        if(zero == true){
            for(int t = 0;t < zipline[i];t++){
                cout << "0";
                length++;
                if(length == N){
                    cout << endl;
                    length = 0;
                }
            }
            zero = false;
        }
        else{
            for(int t = 0;t < zipline[i];t++){
                cout << "1";
                length++;
                if(length == N){
                    cout << endl;
                    length = 0;
                }
                zero = true;
            }
        }
    }

    return 0;
}