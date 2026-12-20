//~ #pragma GCC optimize("03,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;


int n, q;
int a[100005], st[35][100005]; //log(n) , n
int log2_floor(int x){
	return __builtin_clzll(1)-__builtin_clzll(x);
}
void init(){
	for(int j=1;j<=n;j++){
		st[0][j]=a[j];
	}
	for(int i=1;i<=17;i++){
		for(int j=1;j+((ll)1<<i)-1<=n;j++){
			st[i][j]=min(st[i-1][j], st[i-1][j+(1<<(i-1))]);
		}
	}
}
int query(int l, int r){
	int lg= log2_floor(r-l+1);
	//~ cout<<lg<<" :: " <<r-(1<<lg)+1<<endl;
	return min(st[lg][l], st[lg][r-(1<<lg)+1]);
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	init();
	cin>>q;
	while(q--){
		int l, r;
		cin>>l>>r;
		cout<<query(l+1, r+1)<<endl;
	}
	
}




//~ https://www.spoj.com/problems/RMQSQ/en/
//~ https://cp-algorithms.com/data_structures/sparse-table.html
