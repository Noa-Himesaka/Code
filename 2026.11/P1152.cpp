#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int n;
    cin >> n;
    int *numbers = new int[n + 1];
    bool *includes = new bool[n + 1];
    fill(includes + 1,includes + n,false);
    for(int i = 1;i <= n;i++){
        cin >> numbers[i];
    }

    for(int i = 1;i <= n - 1;i++){
        for(int j = 1;j <= n;j++){
            if(numbers[j] - numbers[j + 1] == i || numbers[j + 1] - numbers[j] == i){
                includes[i] = true;
            }
        }
    }

    for(int i = 1;i <= n - 1;i++){
        if(includes[i] == false){
            cout << "Not jolly";
            delete[] numbers;
            delete[] includes;
            return 0;
        }
    }

    cout << "Jolly";
    delete[] numbers;
    delete[] includes;
    return 0;
}

//数组容量：以本题为例，若要使用0~n，开辟大小需为n+1
//使用动态数组记得清除内存