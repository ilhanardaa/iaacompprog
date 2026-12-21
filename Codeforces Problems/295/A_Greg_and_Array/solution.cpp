//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
const int inf  = 1e9+7;
const int mod  = 1e9+7;



int n, m, k;
int a[100005], pre[100005], preop[100005];
vector<iii> op;
int32_t main(){
	fast;
	cin>>n>>m>>k;
	op.assign(m+5, {0, 0, 0});
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=m;i++){
		int l, r, v;
		cin>>l>>r>>v;
		op[i] = {l, r, v};
	}
	for(int i=1;i<=k;i++){
		int x, y;
		cin>>x>>y;
		preop[x]++;
		preop[y+1]--;
	}
	int cur = 0;
	for(int i=1;i<=m;i++){
		cur += preop[i];
		int l, r, v;
		tie(l, r, v) = op[i];
		pre[l] += v * cur;
		pre[r+1] -= v * cur;
	}
	int val = 0;
	for(int i=1;i<=n;i++){
		val += pre[i];
		cout<<val + a[i]<<" ";
	}cout<<endl;
}




//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
