//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

int n;
int a[100005], cur[100005], ans[100005], ST[400005];
vector<vector<int>> v, v2;

void update(int ind, int l, int r, int u, int v){
	if(u<l || u>r)return;
	if(l==r){
		ST[ind]+=v;
		return;
	}
	int m = (l+r)/2;
	update(ind*2, l, m, u, v);
	update(ind*2+1, m+1, r, u, v);
	ST[ind] = ST[ind*2] + ST[ind*2+1];
}
int query(int ind, int l, int r, int s, int k){
	if(l==r){
		if(s+ST[ind] <= k)return r;
		else return r-1;
	}
	int m= (l+r)/2;
	if(ST[ind*2]+s<=k){
		return query(ind*2+1, m+1, r, s+ST[ind*2], k);
	}
	else{
		return query(ind*2, l, m, s, k);
	}
}
int32_t main(){
	cin>>n;
	v.assign(n+5, vector<int>());
	v2.assign(n+5, vector<int>());
	for(int i=1;i<=n;i++){
		cin>>a[i];
		v[a[i]].pb(i);
		if(v[a[i]].size() == 1){
			update(1, 1, n, i, 1);
		}
		v2[1].pb(i);
	}
	for(int i=1;i<=n;i++){
		for(auto it: v2[i]){
			ans[it]++;
			int x = query(1, 1, n, 0, it);
			if(x==n)continue;
			v2[x+1].pb(it);
		}
		update(1, 1, n, i, -1);
		cur[a[i]]++;
		if(cur[a[i]]<(int)v[a[i]].size())update(1, 1, n, v[a[i]][cur[a[i]]], 1);
	}
	for(int i=1;i<=n;i++){
		cout<<ans[i]<<" ";
	}cout<<endl;

}






















