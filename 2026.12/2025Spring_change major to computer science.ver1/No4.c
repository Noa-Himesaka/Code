#include <string.h>
#include <stdio.h>
#include <stdlib.h>

typedef struct student{
    char name[100];
    int height;
} Student;


int cmp(const void *a,const void *b){   //-----------------------//
    const Student *x = (const Student*)a;
    const Student *y = (const Student*)b;
    if(x->height == y->height){
        return strcmp(x->name,y->name);
    }
    else{
        return (x->height > y->height) - (x->height < y->height);
    }
}

int main(){
    int n;
    scanf("%d",&n);
    Student people[100005];
    for(int i = 0;i < n;i++){
        scanf("%s %d", people[i].name, &people[i].height);
    }

    qsort(people,n,sizeof(Student),cmp);
    for(int i = 0;i < n;i += 2){
        printf("%c",'(');
        printf("%s%c%d",people[i].name,',',people[i].height);
        printf("%c",')');
    }
    for(int i = 1;i < n;i += 2){
        printf("%c",'(');
        printf("%s%c%d",people[i].name,',',people[i].height);
        printf("%c",')');
    }
    return 0;
}