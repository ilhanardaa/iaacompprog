#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
vector<vector<int>> graph, rgraph;
vector<bool> vis;
stack<int> s;
int n, m;
int dsu[100005];

int Find(int x){
	if(dsu[x]<0)return x;
	dsu[x]=Find(dsu[x]);
	return dsu[x];
}
void Union(int x, int y){
	int a=Find(x), b=Find(y);
	if(a==b)return;
	if(b<a){
		dsu[b]+=dsu[a];
		dsu[a]=b;
	}
	else{
		dsu[a]+=dsu[b];
		dsu[b]=a;
	}
	return;
}
void dfs1(int node){
	vis[node]=true;
	for(auto it: graph[node]){
		if(vis[it])continue;
		dfs1(it);
	}
	s.push(node);
	return;
}
void dfs2(int node){
	vis[node]=true;
	for(auto it: rgraph[node]){
		if(vis[it])continue;
		Union(it, node);
		dfs2(it);
	}
	return;
}


int32_t main(){
	cin>>n>>m;
	graph.assign(n+1, vector<int>());
	rgraph.assign(n+1, vector<int>());
	vis.assign(n+1, false);
	memset(dsu, -1, sizeof(dsu));
	for(int i=1;i<=m;i++){
		int a, b;
		cin>>a>>b;
		graph[a].pb(b);
		rgraph[b].pb(a);
	}
	for(int i=1;i<=n;i++){
		if(vis[i])continue;
		dfs1(i);
	}
	vis.assign(n+1, false);
	vector<int> v;
	int cnt=0;
	for(int i=1;i<=n;i++){
		int x=s.top();
		s.pop();
		if(vis[x])continue;
		cnt++;
		v.pb(x);
		if(cnt==2)break;
		dfs2(x);
	}	if(v.size()==1)cout<<"YES"<<endl;
	else{
		cout<<"NO"<<endl;
		cout<<v[1]<<" "<<v[0]<<endl;
	}
}
