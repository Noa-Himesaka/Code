/*
#include <bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    
    string find,x,list;
    int time = 0,position;
    cin >> find;
    for(int i = 0; i < find.size(); i++){
        find[i] = tolower(find[i]);
    }
    getline(cin,find);
    find += " ";
    reverse(list.begin(),list.end());
    reverse(find.begin(),find.end());
    find += " ";
    for(int i = 0;i < list.size();i++){
        string now;
        for(int j = i;j < i + find.size();j++){
            char c = list[i];
            now += c;
        }
        if(find == now && i == 0){
            char a = list[i + find.size()];
            char b = list[i - find.size()];
            if(!isspace(a) && !isspace(b)){
                position = list.size() - i - find.size();
                time++;
            }
        }
    }
    if(time == 0){
        cout << "-1";
    }
    else{
        cout << time << " " << position;
    }
    return 0;
}*/
#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    string word, text;
    getline(cin, word);
    getline(cin, text);

    // 全部转小写
    for (char &c : word) c = tolower((unsigned char)c);
    for (char &c : text) c = tolower((unsigned char)c);

    // 前后加空格，让"完整单词"匹配变成"空格+词+空格"的子串匹配
    word = " " + word + " ";
    text = " " + text + " ";

    int cnt = 0;
    int first = -1;

    size_t pos = text.find(word);
    while (pos != string::npos) {
        cnt++;
        if (first == -1) first = (int)pos;
        pos = text.find(word, pos + 1);
    }

    if (cnt == 0) cout << "-1\n";
    else cout << cnt << " " << first << "\n";

    return 0;
}