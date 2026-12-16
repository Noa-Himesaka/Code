#include <bits/stdc++.h>
using namespace std;

int main() {
    int h1, m1, s1, h2, m2, s2;
    int n;

    scanf("%d:%d:%d", &h1, &m1, &s1);
    scanf("%d:%d:%d", &h2, &m2, &s2);
    scanf("%d", &n);

    long long t1 = h1 * 3600LL + m1 * 60 + s1;
    long long t2 = h2 * 3600LL + m2 * 60 + s2;
    long long k  = (t2 - t1) * n;

    printf("%lld\n", k);
    return 0;
}