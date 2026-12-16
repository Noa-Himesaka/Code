#include<iostream>
using namespace std;

int main(){
    int count = 0,start = 0,n;
    cin >> n;
    int *heights = new int[n];
    for(int i = 0;i < n;i++){
        cin >> heights[i];
    }

    for(int i = 0;i < n;i++){
        if(heights[i] > heights[i + 1]){
            while(heights[i] >= heights[i + 1]){
                i++;
                if(i >= n - 2){
                    cout << count;
                    return 0;
                }
            }
            count++;
        }
    }

    cout << count;
    return 0;
}