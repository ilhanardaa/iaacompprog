#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;
 
vector<vector<ii>> graph;
vector<vector<int>> srch;
vector<int> dist;
vector<bool> vis;
int n, t, k;
int a[200005];
int bfs(){
	set<ii> nodes;
	nodes.insert({0, 1});
	while(!nodes.empty()){
		int node=(*nodes.begin()).se, d=(*nodes.begin()).fi;
		nodes.erase({d, node});
		if(vis[node])continue;
		vis[node]=true;
		for(auto it: graph[node]){
			if(vis[it.fi])continue;
			auto temp=upper_bound(srch[it.se].begin(), srch[it.se].end(), d);
			if(temp==srch[it.se].end())continue;
			int W=srch[it.se][temp-srch[it.se].begin()];
			if(dist[it.fi]==-1){
				nodes.insert({W, it.fi});
				dist[it.fi]=W;
			}
			else if(dist[it.fi]>W){
				nodes.erase({dist[it.fi], it.fi});
				nodes.insert({W, it.fi});
				dist[it.fi]=W;
			}
			//~ cout<<node<<" :: "<<d<<" :: "<<it.fi<<" :: "<<it.se<<" :: "<<W<<endl;
		}
	} 
	return 0;
}
int32_t main(){
	fast;
	cin>>n>>t;
	graph.assign(n+5, vector<ii>());
	srch.assign(t+5, vector<int>());
	dist.assign(n+5, -1);
	vis.assign(n+5, false);
	for(int i=1;i<=t;i++){
		int m;
		cin>>m;
		for(int j=1;j<=m;j++){
			int a, b;
			cin>>a>>b;
			graph[a].pb({b, i});
			graph[b].pb({a, i});
		}
	}
	cin>>k;
	for(int i=1;i<=k;i++){
		cin>>a[i];
		srch[a[i]].pb(i);
	}
	//~ for(int i=1;i<=t;i++){
		//~ cout<<i<<" :: ";
		//~ for(auto it: srch[i]){
			//~ cout<<it<<" ";
		//~ }
		//~ cout<<endl;
	//~ }
	bfs();
	//~ cout<<endl<<endl;
	//~ for(int i=1;i<=n;i++)cout<<dist[i]<<" ";
	dist[1]=1;
	cout<<dist[n]<<endl;
}

