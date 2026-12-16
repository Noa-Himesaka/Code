#include<iostream>
using namespace std;

int main(){
    int apples[10];
    int height;
    int n = 0;

    for(int i = 0; i < 10; i++){
        cin >> apples[i];
    }

    cin >> height;

    for(int i = 0; i < 10; i++){
        if(height + 30 >= apples[i]){
            n++;
        }
    }

    cout << n;
    return 0;
}

//数组有效范围：以本题为例，数组apples需要录入10个数据，储存在apples[0~9]。则需要开辟的空间需要到10。
//已知数据个数，输入一串以空格为分割的数据？在for循环中一个一个的输入即可。