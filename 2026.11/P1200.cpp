#include<iostream>
#include<cstring>
using namespace std;

int main(){
    char UFO[7],TEAM[7];
    int ufo = 1,team = 1;
    cin >> UFO >> TEAM;

    for(int i = 0;i < strlen(UFO);i++){
        ufo = ufo * (int(UFO[i]) - 64);
    }
    for(int i = 0;i < strlen(TEAM);i++){
        team = team * (int(TEAM[i]) - 64);
    }

    if(ufo % 47 == team % 47){
        cout << "GO";
    }
    else{
        cout << "STAY";
    }
    return 0;
}

//重点复习：数组长度（末尾有一个\0，再加上一个缓冲区）、cstring头文件的用法