#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;

const int inf = 1000000000;
int rem, ans=inf, k, centroid;
vector<vector<pair<int, int>>> graph;
vector<int> sub;
map<int, int> sums, tempsums;

vector<bool> vis, mark;
int dfs1(int node, int par){
	int val= 1;
	mark[node]=true;
	for(auto it: graph[node]){
		if(it.fi==par)continue;
		if(vis[it.fi])continue;
		val+=dfs1(it.fi, node);
	}
	sub[node]=val;
	return val;
}
void dfs2(int node, int par, int cur, int len){
	if(cur>k)return;
	if(k==cur){
		ans=min(ans, len);
	}
	else if(sums[k-cur]){
		ans=min(ans, sums[k-cur]+len);
	}
	for(auto it: graph[node]){
		if(vis[it.fi])continue;
		if(it.fi==par)continue;
		if(node==centroid){
			for(auto it: tempsums){
				if(!sums[it.fi])sums[it.fi]=it.se;
				sums[it.fi]=min(it.se, sums[it.fi]);
			}
			tempsums.clear();
		}
		dfs2(it.fi, node, cur+it.se, len+1);
	}
	if(!tempsums[cur])tempsums[cur]=len;
	tempsums[cur]=min(len, tempsums[cur]);
	return;
}
int findcentroid(int node, int par, int sz){
	for(auto it: graph[node]){
		if(vis[it.fi])continue;
		if(it.fi==par)continue;
		if(sub[it.fi]>=sz/2){
			return findcentroid(it.fi, node, sz);
		}
	}
	return node;
}
int best_path(int32_t N, int32_t K, int32_t H[][2], int32_t L[]){
	rem = N;
	k=K;
	graph.assign(N+5, vector<pair<int, int>>());
	vis.assign(N+5, false);
	for(int i=0;i<N-1;i++){
		graph[H[i][1]].pb({H[i][0], L[i]});
		graph[H[i][0]].pb({H[i][1], L[i]});
	}
	while(rem){
		mark.assign(N+5, false);
		sub.assign(N+5, 0);
		for(int i=0;i<N;i++){
			sums.clear();
			tempsums.clear();
			if(mark[i] || vis[i])continue;
			int sz=dfs1(i, -1);
			centroid=findcentroid(i, -1, sz);
			dfs2(centroid, -1, 0, 0);
			vis[centroid]=true;
			rem--;
		}
	}
	if(ans==inf)return -1;
	return ans;
}

int32_t main(){
	fast;
	int32_t nn, kk;
	cin>>nn>>kk;
	int32_t h[nn-1][2], l[nn-1];
	for(int i=1;i<nn;i++){
		cin>>h[i-1][0]>>h[i-1][1];
	}
	for(int i=1;i<nn;i++){
		cin>>l[i-1];
	}
	cout<<best_path(nn,kk, h, l );
	
}
/*
11 12
0 1
0 2
2 3
3 4
4 5
0 6
6 7
6 8
8 9
8 10
3
4
5
4
6
3
2
5
6
7
*/
