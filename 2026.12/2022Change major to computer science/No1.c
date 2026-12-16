#include <stdio.h>
#include <string.h>

int main(){
    char str[100005];
    scanf("%s",str);
    int recording = 0;
    int length_now,length_end = 1,start_now,start_end = 0;
    for(int i = 0;i < (int)strlen(str);i++){
        if(i + 1 < (int)strlen(str) && recording == 0){
            if(str[i] == str[i + 1]){
                recording = 1;
                length_now = 2;
                start_now = i;
            }
        }
        if(i + 2 < (int)strlen(str) && recording == 0){
            if(str[i] == str[i + 2]){
                recording = 2;
                length_now = 3;
                start_now = i;
            }
        }

        if(recording == 1){
            for(int j = 1;;j++){
                if(i - j < 0 || i + j + 1 > (int)strlen(str)){
                    start_now = i - j + 1;
                    recording = 0;
                    break;
                }
                if(str[i - j] != str[i + 1 + j]){
                    start_now = i - j + 1;
                    recording = 0;
                    break;
                }
                length_now += 2;
            }
        }
        else if(recording == 2){
            for(int j = 1;;j++){
                if(i - j < 0 || i + j + 2 > (int)strlen(str)){
                    start_now = i - j + 1;
                    recording = 0;
                    break;
                }
                if(str[i - j] != str[i + 2 + j]){
                    start_now = i - j + 1;
                    recording = 0;
                    break;
                }
                length_now += 2;
            }
        }

        if(length_end < length_now){
            start_end = start_now;
            length_end = length_now;
        }
    }

    for(int i = start_end; i < start_end + length_end; i++){
        printf("%c",str[i]);
    }
    return 0;
}