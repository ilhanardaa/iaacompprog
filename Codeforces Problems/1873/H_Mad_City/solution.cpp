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

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


vector<vector<int>> graph, rgraph;
vector<int> dsu;
vector<bool> vis;
int n, a, b;
int Find(int x){
	if(dsu[x]<0)return x;
	dsu[x]= Find(dsu[x]);
	return dsu[x];
}
void Union(int x, int y){
	int a= Find(x), b= Find(y);
	if(a==b)return;
	if(dsu[a]<dsu[b]){
		dsu[a]+=dsu[b];
		dsu[b]=a;
	}
	else{
		dsu[b]+=dsu[a];
		dsu[a]=b;
	}
	return;
}
pair<bool, pair<bool, int>> dfs1(int node, int par){
	vis[node]=true;
	pair<bool, pair<bool, int>> x;
	
	for(auto go: graph[node]){
		if(go==par)continue;
		if(vis[go]){
			Union(node, go);
			return {true, {true, go}};
		}
		x= dfs1(go, node);
		if(x.fi){
			if(x.se.fi){
				Union(go, node);
				if(node==x.se.se){
					return {true, {false, go}};
				}
			}
			return x;
		}
	}
	return {false, {0, 0}};
}
bool dfs2(int node){
	vis[node]=true;
	for(auto go: graph[node]){
		if(vis[go])continue;
		if(go==b)return true;
		if(dfs2(go))return true;
	}
	return false;
}
pair<int, int> bfs(int start, int goal, bool b){
	queue<pair<int, int>> q;
	while(!q.empty()){
		q.pop();
	}
	vis[start]=true;
	q.push({start, 0});
	while(!q.empty()){
		int x= q.front().fi, d=q.front().se;
		q.pop();
		if(dsu[Find(x)]<-2 && b){
			return {x, d};
		}
		else if(x==goal && !b){
			return {x, d};
		}
		for(auto it: graph[x]){
			if(vis[it])continue;
			vis[it]=true;
			q.push({it, d+1});
		}
	}
	return {1, 1};
}
int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>b>>a;
		graph.assign(n+5, vector<int>());
		graph.assign(n+5, vector<int>());
		dsu.assign(n+5, -1);
		vis.assign(n+5, false);
		for(int i=1;i<=n;i++){
			int x, y;
			cin>>x>>y;
			graph[x].pb(y);
			graph[y].pb(x);
		}
		if(a==b){
			cout<<"NO"<<endl;
			continue;
		}
		if(!dfs2(a)){
			cout<<"YES"<<endl;
			continue;
		}
		vis.assign(n+5, false);
		for(int i=1;i<=n;i++){
			if(vis[i])continue;
			if(dfs1(i, -1).fi)break;
		}
		//~ for(auto it: dsu){
			//~ cout<<it<<" :: ";
		//~ }
		//~ cout<<endl;
		vis.assign(n+5, false);
		pair<int, int> aa=bfs(a, -1, true);
		vis.assign(n+5, false);
		pair<int, int> bb=bfs(b, aa.fi, false);
		//~ cout<<aa.fi<<" :: "<<aa.se<<" :: "<<bb.fi<<" :: "<<bb.se<<endl;
		if(bb.se<=aa.se)cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
}


