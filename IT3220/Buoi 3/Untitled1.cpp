#include <bits/stdc++.h>
using namespace std;
int a[1001][1001];
int main(){
	int n,m;
	cin >> n >> m;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=m;j++){
			cin >> a[i][j];
		}
	}
	int Q; cin >> Q;
	while(Q--){
		int r1, c1, r2, c2, t=0;
		for(int i=r1; i<=r2;i++){
			for(int j=c1;j<=c2;j++){
				t+=a[i][j];
			}
		}
		cout << t << endl;
	}
	return 0;
}
