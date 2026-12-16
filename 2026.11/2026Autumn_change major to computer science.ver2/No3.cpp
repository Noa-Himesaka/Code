#include <bits/stdc++.h>
using namespace std;

void Bubblesort(vector<int> &numbers,int n){
    for(int i = 0;i < n - 1;i++){
        for(int j = 0;j < n - 1 - i;j++){
            if(numbers[j] > numbers[j + 1]){
                swap(numbers[j],numbers[j + 1]);
            }
        }
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int m,n;
    cin >> m >> n;
    double middle;
    vector<int> line1(m);
    vector<int> line2(n);
    vector<int> plus;
    for(int i = 0;i < m;i++){
        cin >> line1[i];
    }
    for(int i = 0;i < n;i++){
        cin >> line2[i];
    }
    plus.insert(plus.end(),line1.begin(),line1.end());
    plus.insert(plus.end(),line2.begin(),line2.end());
    Bubblesort(plus,m + n);
    if((m + n) % 2 == 0){
        middle = (double(plus[(m + n) / 2 - 1]) + double(plus[(m + n) / 2])) / 2;
        cout << fixed << setprecision(5) << middle;
    }
    else{
        middle = double(plus[((m + n) - 1) / 2]);
        cout << fixed << setprecision(5) << middle;
    }
    return 0;
}
/*  C version
#include <stdio.h>
#include <stdlib.h>
int cmp_int(const void *a, const void *b){
    int x = *(const int*)a;
    int y = *(const int*)b;
    return (x > y) - (x < y);
}

int main(){
    int m,n;
    double middle;
    scanf("%d %d",&m,&n);
    int *mnum = (int*)malloc(m * sizeof(int));
    int *nnum = (int*)malloc(n * sizeof(int));
    for(int i = 0;i < m;i++){
        scanf("%d",&mnum[i]);
    }
    for(int i = 0;i < n;i++){
        scanf("%d",&nnum[i]);
    }
    int *itk = (int*)malloc((m + n) * sizeof(int));
    for (int i = 0; i < m; i++) itk[i] = mnum[i];
    for (int i = 0; i < n; i++) itk[m + i] = nnum[i];
    free(mnum);
    free(nnum);
    qsort(itk, m + n, sizeof(int), cmp_int);

    if((m + n) % 2 == 0){
        middle = (itk[(m + n) / 2] + itk[((m + n) / 2) - 1]) / 2.0;
    }
    else{
        middle = itk[((m + n) - 1) / 2];
    }
    free(itk);
    printf("%.5f",middle);
    return 0;
}
*/