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


int n;
int ans[5005];
vector<bool> vis;
vector<vector<int>> graph;
void bfs(int S){
	vis.assign(n+5, false);
	queue<ii> q;
	q.push({S, 0});
	int cur = 0, cnt = 0;
	while(!q.empty()){
		int node, d;
		tie(node, d) = q.front();
		q.pop();
		vis[node] = true;
		cnt ++;
		cur += n - 1 - 2*d;
		ans[cnt] = max(ans[cnt], cur);
		for(auto go: graph[node]){
			if(vis[go])continue;
			q.push({go, d+1});
		}
	}
}
int32_t main(){
	fast;
	cin>>n;
	graph.assign(n+5, vector<int>());
	for(int i=1;i<n;i++){
		int a, b;
		cin>>a>>b;
		graph[a].pb(b);
		graph[b].pb(a);
	}
	for(int i=1;i<=n;i++){
		bfs(i);
	}
	for(int i=0;i<=n;i++){
		cout<<ans[i]<<" ";
	}cout<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz




//~ 10 15 19 33 53 66 66 68 75 83 83 93 99




