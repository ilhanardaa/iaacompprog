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

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


vector<vector<int>> graph;
int ans;
vector<bool> mark;
int n, k;
int dfs(int node, int par){
	int d1=-INT_MAX, d2=-INT_MAX;
	for(auto go: graph[node]){
		if(go==par)continue;
		int x= dfs(go, node);
		if(x>d1){
			d2=d1;
			d1=x;
		}
		else if(x>d2)d2=x;
	}
	
	if(mark[node])d2=max((int)0, d2);
	//~ cout<<node<<" :: "<<d1<<" :: "<<d2<<" :: "<<endl;
	if(d1>=0 && d2>=0)ans=max(ans, d1+d2);
	return max(d1, d2)+1;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>k;
		graph.assign(n+5, vector<int>());
		mark.assign(n+5, false);
		ans=0;
		for(int i=1;i<=k;i++){
			int x;
			cin>>x;
			mark[x]=true;
		}
		for(int i=1;i<n;i++){
			int a, b;
			cin>>a>>b;
			graph[a].pb(b);
			graph[b].pb(a);
		}
		if(k==1){
			cout<<0<<endl;
			continue;
		}
		dfs(1, 0);
		cout<<(ans+1)/2<<endl;
	}
}
 
		
