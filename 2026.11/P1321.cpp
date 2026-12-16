#include<iostream>
#include<string>
using namespace std;

int main(){
    int boy = 0,girl = 0;
    string input;
    getline(cin,input);

    for(int i = 0;i < input.size();i++){
        if(input[i] == 'b' && i <= input.size() - 3){
            boy++;
        }
        if(input[i] == 'o'  && i <= input.size() - 2){
            if(input[i - 1] != 'b'){
                boy++;
            }
        }
        if(input[i] == 'y'  && i <= input.size() - 1){
            if(input[i - 1] != 'o'){
                boy++;
            }
        }
        if(input[i] == 'g' && i <= input.size() - 4){
            girl++;
        }
        if(input[i] == 'i' && i <= input.size() - 3){
            if(input[i - 1] != 'g'){
                girl++;
            }
        }
        if(input[i] == 'r' && i <= input.size() - 2){
            if(input[i - 1] != 'i'){
                girl++;
            }
        }
        if(input[i] == 'l' && i <= input.size() - 1){
            if(input[i - 1] != 'r'){
                girl++;
            }
        }
    }

    cout << boy << endl;
    cout << girl;
    return 0;
}