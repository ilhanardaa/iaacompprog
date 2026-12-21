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
const int inf  = 1e18;
const int mod  = 998244353;
 
int n;
int dist[300005], dp[300005];
vector<vector<int>> graph;
stack<int> s;
int modsum(int a, int b){
	return (a+b)%mod;
}
int modsub(int a, int b){
	return (a+mod-b)%mod;
}
void bfs(){
	queue<ii> q;
	vector<bool> vis;
	vis.assign(n+5, false);
	q.push({1, 0});
	while(!q.empty()){
		int node, d;
		tie(node, d) = q.front();
		q.pop();
		if(vis[node])continue;
		//~ s.push(node);
		vis[node] = true;
		dist[node] = d;
		for(auto go: graph[node]){
			if(vis[go])continue;
			q.push({go, d+1});
			s.push(go);
		}
	}
}
 
int32_t main(){
	fast;
	int t = 1;
	cin>>t;
	while(t--){
		cin>>n;
		graph.assign(n+5, vector<int>());
		memset(dp, 0, sizeof(dp));
		memset(dist, 0, sizeof(dist));
		for(int i=2;i<=n;i++){
			int a;cin>>a;
			graph[a].pb(i);
			graph[i].pb(a);
		}
		bfs();
		int cur = 0, tcur = 0, curd = dist[s.top()]+1;
		while(!s.empty()){
			int node = s.top();
			s.pop();
			if(curd-dist[node]>=2){
				curd = dist[node]+1;
				cur = tcur;
				tcur = 0;
			}
			dp[node] = cur+1;
			for(auto go: graph[node]){
				dp[node] = modsub(dp[node], dp[go]);
			}
			tcur = modsum(tcur, dp[node]);
			//~ cerr<<node<<" .. "<<dp[node]<<" .. "<<dist[node]<<" .. "<<cur<<" .. "<<tcur<<" .. "<<curd<<endl;
		}
		for(auto go: graph[1]){
			dp[1] = modsum(dp[1], dp[go]);
		}
		cout<<(dp[1]+1)%mod<<endl;
	}
}
 
 
 
 
 
 
 