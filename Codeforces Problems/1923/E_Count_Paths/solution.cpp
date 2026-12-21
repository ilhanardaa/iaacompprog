#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;
const int inf=1e9;


//set swap yap
vector<vector<int>> graph;
map<int, int> mp[200005];
int n, ans, c[200005];

inline void dfs(int node, int par){
	int mx = 0, mxNode = 0;
	for(auto it: graph[node]){
		if(it == par)continue;
		dfs(it, node);
		int sz = mp[it].size();
		if(sz > mx){
			mx = sz;
			mxNode = it;
		}
	}
	//~ st[node].swap(st[mxNode]);
	swap(mp[node], mp[mxNode]);
	for(auto it: graph[node]){
		if(it == mxNode)continue;
		for(auto it2: mp[it]){
			if(it2.fi != c[node]){
				ans += mp[node][it2.fi]*it2.se;
			}
			mp[node][it2.fi]+=it2.se;
		}
	}
	ans += mp[node][c[node]];
	mp[node][c[node]] = 1;
	return;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		ans = 0;
		graph.assign(n+5, vector<int>());
		for(int i=1;i<=n;i++){
			cin>>c[i];
			mp[i].clear();
		}
		for(int i=1;i<n;i++){
			int a, b;
			cin>>a>>b;
			graph[a].pb(b);
			graph[b].pb(a);
		}
		dfs(1, 1);
		cout<<ans<<endl;
	}
	
}
