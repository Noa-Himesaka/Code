#include<iostream>
#include<cstdio>
#include<cstring>
using namespace std;

int q[10],a;

int check() {
	if(q[1]==q[2] && q[2]==q[3])return q[1];
	if(q[4]==q[5] && q[5]==q[6])return q[4];
	if(q[7]==q[8] && q[8]==q[9])return q[7];
	if(q[1]==q[4] && q[4]==q[7])return q[1];
	if(q[2]==q[5] && q[5]==q[8])return q[2];
	if(q[3]==q[6] && q[6]==q[9])return q[3];
	if(q[1]==q[5] && q[5]==q[9])return q[1];
	if(q[3]==q[5] && q[5]==q[7])return q[3];
	else return 0;
}

int main() {
	string s;
	cin>>s;
	int len=s.length();
	int r=1;
	for(int i=0;i<len;i++) {
		a=s[i]-'0';
		q[a]=r;
		r=(-r);
	}
	int che=check();
	if(che==1)printf("xiaoa wins.");
	else if(che==-1)printf("uim wins.");
	else printf("drew.");
	return 0;
}
