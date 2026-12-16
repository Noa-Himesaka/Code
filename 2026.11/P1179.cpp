#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;

int DigitCount(int n){
    int digit = 0;
    while(n){
        digit++;
        n = n / 10;
    }
    return digit;
}

void GetIntNum(vector<int>& num,int i){    //CSDN辅助：使用动态数组(vector)获取并储存int数据的每一位
    num.clear();
	while(i){
		int u = i % 10;
		num.push_back(u);
		i = i / 10;
	}
	reverse(num.begin(), num.end());
}

int main(){
    int start,end,count_two = 0,bit;
    cin >> start >> end;
    vector<int> num;

    for(int i = start;i <= end;i++){
        bit = DigitCount(i);
        GetIntNum(num,i);
        for(int j = 0;j < bit;j++){
            if(num[j] == 2){
                count_two++;
            }
        }
    }

    cout << count_two;
    return 0;
}