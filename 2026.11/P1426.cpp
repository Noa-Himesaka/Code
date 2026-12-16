#include <iostream>
using namespace std;

int main() {
    int s, x;
    cin >> s >> x;

    double pos = 0;      // 当前累计游过的距离
    double speed = 7.0;  // 当前这一秒能游的距离

    // 一直游，直到第一次进入探测器范围 [s-x, s+x]
    while (pos < s - x) {
        pos += speed;
        speed *= 0.98;
    }

    // 此时 pos 是刚进入范围那一秒结束时的位置
    // speed 是下一秒能游的距离

    // 如果下一秒后仍然在范围内，则危险；否则安全
    if (pos + speed > s + x) {
        cout << 'n';  // 已经游出范围，安全
    } else {
        cout << 'y';  // 仍在范围内，危险
    }

    return 0;
}