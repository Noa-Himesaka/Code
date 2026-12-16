//好好感受一下本题
#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

int main() {
    int l, m;
    cin >> l >> m;

    vector<bool> trees(l + 1, true);

    for (int i = 0; i < m; i++) {
        int left, right;
        cin >> left >> right;

        if (left > right){
            swap(left, right);
        }

        for (int j = left; j <= right; j++) {
            trees[j] = false;
        }
    }

    int number = 0;
    for (int i = 0; i <= l; i++) {
        if (trees[i]) {
            number++;
        }
    }

    cout << number << endl;
    return 0;
}