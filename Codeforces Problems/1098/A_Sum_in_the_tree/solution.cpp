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

int n, a[100005], s[100005];
vector<vector<int>> graph;
ll ans=0;
bool control = true;
void dfs(int node, int par, int val){
	if(s[node]>=0){
		if(val > s[node]){
			control=false;
			return;
		}
		ans+=s[node]-val;
		val=s[node];
		for(auto go: graph[node]){
			if(go==par)continue;
			dfs(go, node, val);
		}
		return;
	}
	int mn=INT_MAX;
	for(auto go: graph[node]){
		if(go==par)continue;
		mn=min(s[go]-val, mn);
	}
	if(mn==INT_MAX)return;
	else if(mn<0){
		control = false;
		return;
	}
	ans+=mn;
	val+=mn;
	for(auto go: graph[node]){
		if(go==par)continue;
		dfs(go, node, val);
	}
	
}

int32_t main(){
	fast;
	cin>>n;
	graph.assign(n+5, vector<int>());
	for(int i=2;i<=n;i++){
		cin>>a[i];
		graph[i].pb(a[i]);
		graph[a[i]].pb(i);
	}
	for(int i=1;i<=n;i++){
		cin>>s[i];
	}
	dfs(1, 1, 0);
	if(!control)cout<<-1<<endl;
	else cout<<ans<<endl;
}	

