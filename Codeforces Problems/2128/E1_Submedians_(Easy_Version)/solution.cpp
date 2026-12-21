//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = 1e9+7;
const int mod  = 1e9+7;

int ans, s, f;
bool check(int x, int n, int k, int a[]){
	int b[n+5] = {0}, pre[n+5] = {0};
	for(int i=1;i<=n;i++){
		if(a[i]<x)b[i] = -1;
		else b[i] = 1;
		pre[i] = pre[i-1] + b[i];
	}
	int mn = inf, mnind = -1;
	for(int i=1;i<=n;i++){
		if(i-k+1 > 0){
			if(pre[i-k]<mn){
				mn = pre[i-k];
				mnind = i-k+1;
			}
		}
		if(pre[i] - mn >= 0){
			if(x>ans){
				ans = x;
				s = mnind;
				f = i;
			}
			return true;
		}
	}
	return false;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		ans = 0;
		int n, k;
		cin>>n>>k;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int l=1, r=n;
		while(l<=r){
			int m = (l+r)/2;
			if(check(m, n, k, a)){
				l=m+1;
			}
			else r = m-1;
		}
		cout<<r<<" "<<s<<" "<<f<<endl;
	}
}






//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz




//~ 10 15 19 33 53 66 66 68 75 83 83 93 99




