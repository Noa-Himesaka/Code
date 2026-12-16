#include<iostream>
#include<vector>
#include<string>
using namespace std;

int main() {    //Deepseek辅助：读取多行数据的方法（读到空行停止）
    vector<string> lines;
    vector<int> zipline;
    string line;
    int N = 0,length;
    while (getline(cin, line) && !line.empty()) {
        lines.push_back(line);
        N++;
    }

    zipline.push_back(N);
    char cur = '0';   // 想象你在点阵上从左到右、从上到下走，手里拿着一张标签纸c
    length = 0;       // 当前段的计数
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < lines[i].size(); j++) {
            char c = lines[i][j];   //二维数组？虽然本身是一维的vector数组，只是每个元素的类型是string（一个字符数组），所以访问需要两个下标i:vector,j:string
            if (c == cur){
                length++;
            }
            else{
                zipline.push_back(length);  // 上一段结束
                cur = c;                    // 切换到另一种字符
                length = 1;
            }
        }
    }
    zipline.push_back(length);   // 最后一段

    
    cout << zipline[0];
    for(int i = 1;i < zipline.size();i++){
        cout << " " << zipline[i];
    }
    return 0;
}