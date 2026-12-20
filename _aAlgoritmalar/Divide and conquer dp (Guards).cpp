//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long

using namespace std;
const int inf = 1e18;
const int mod = 1e9+7;
typedef long long ll;

int n, g;
int a[8005], dp[3005][8005], pre[8005];
int opt[8005];
int cost(int l, int r);
void solve(int l, int r, int lopt, int ropt, int g);
void solve(int l, int r, int lopt, int ropt, int g){
	if(l>r)return;
	
	int mn = inf;
	int m = (l+r)/2;
	for(int i=lopt;i<=min(ropt, m-1);i++){
		int cur = dp[g-1][i]+cost(i+1, m);
		if(cur < mn){
			mn = cur;
			opt[m] = i;
			if(mn == 0){
			}
		} 
	}
	dp[g][m] = mn;
	solve(l, m-1, lopt, opt[m], g);
	solve(m+1, r, opt[m], ropt, g);
}
int cost(int l, int r){
	int len = r-l+1;
	return len * (pre[r]-pre[l-1]);
}
int32_t main(){
	fast;
	cin>>n>>g;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i] = pre[i-1]+a[i];
		dp[0][i] = inf;
	}
	for(int i=1;i<=g;i++){
		for(int j = 0; j<i; j++)dp[i][j] = inf;
		solve(i , n, 0, n, i);
	}
	cout<<dp[g][n]<<endl;
	//~ solve(1, n, 1, n, 0);
}


