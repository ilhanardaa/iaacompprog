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

const int inf  = INT_MAX;
const int mod  = 1e9+7;

int n;
int ans[200005];
vector<vector<iii>> graph;
vector<int> v; //b prefix'i

void dfs(int node, int A){
	int ind = upper_bound(v.begin(), v.end(), A) - v.begin();
	if(ind == 0){
		ans[node] = 0;
	}
	ans[node] = ind-1;
	for(auto edge: graph[node]){
		int go, a, b;
		tie(go, a, b) = edge;
		v.pb(v.back()+b);
		dfs(go, A+a);
	}
	v.pop_back();
}

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		graph.assign(n+5, vector<iii>());
		v.clear();
		for(int i=2;i<=n;i++){
			int p, a, b;
			cin>>p>>a>>b;
			graph[p].pb({i, a, b});
		}
		v.pb(0);
		dfs(1, 0);
		for(int i=2;i<=n;i++){
			cout<<ans[i]<<" ";
		}cout<<endl;
	}
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









