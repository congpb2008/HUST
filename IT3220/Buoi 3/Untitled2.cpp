#include <bits/stdc++.h>
using namespace std;
int h[100001];
int main(){
	int n;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> h[i];
	}
	int m; cin >> m;
	int k= 0;
	while(m--){
		int l,r,t=1e9;
		cin >> l >> r;
		for(int i=l;i<=r;i++){
			if(h[i]<=t) t=h[i];
		}
		k+=t;
	}
	cout << k << endl;
	return 0;
}
