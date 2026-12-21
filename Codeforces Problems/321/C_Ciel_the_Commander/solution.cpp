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

const int inf  = INT_MAX;
const int mod  = 1e9+7;

int n;
int ans[100005], sz[100005];
bool control = true;
vector<bool> vis;
vector<vector<int>> graph;
void calcsz(int node, int par){
	sz[node] = 1;
	for(auto go: graph[node]){
		if(go == par || vis[go])continue;
		calcsz(go, node);
		sz[node] += sz[go];
	}
}
int findcentro(int node, int par, int r){
	//~ cerr<<node<<" .. "<<par<<" .. "<<dep[node][0]<<" .. "<<dep[node][1]<<" .. "<<cur<<endl;
	for(auto go: graph[node]){
		if(go == par || vis[go])continue;
		if(sz[go] >= (sz[r]+1)/2)return findcentro(go, node, r);
	}
	return node;
}
void init_centroid(int node, int k){ //k. harf
	calcsz(node, -1);
	int c = findcentro(node, -1, node);
	//~ cerr<<node<<" .. "<<c<<endl;
	ans[c] = k;
	vis[c] = true;
	for(auto go: graph[c]){
		if(vis[go])continue;
		if(k==25){
			control = false;
			return;
		}
		else{
			init_centroid(go, k+1);
		}
	}
	return;
}
int32_t main(){
	fast;
	cin>>n;
	vis.assign(n+5, false);
	graph.assign(n+5, vector<int>());
	for(int i=1;i<n;i++){
		int a, b;
		cin>>a>>b;
		graph[a].pb(b);
		graph[b].pb(a);
	}
	init_centroid(1, 0);
	if(!control){
		cout<<"Impossible!"<<endl;
		return 0;
	}
	for(int i=1;i<=n;i++){
		cout<<(char)('A'+ans[i])<<" ";
	}cout<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









