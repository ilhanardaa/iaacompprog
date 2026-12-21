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
int n, k, c;
int ans;
pair<int, int> dfs(int node, int par, int d){
	int mx1=0, mx2=-INT_MAX;
	for(auto go: graph[node]){
		if(go==par)continue;
		pair<int, int> x=dfs(go, node, d+1);
		x.fi++;
		x.se++;
		if(x.fi>=mx1){
			mx2=mx1;
			mx1=x.fi;
		}
		else if(x.fi+1>mx2){
			mx2=x.fi;
		}
	}
	if(mx1>=0 && mx2>=0)ans=max(ans, mx1*k+mx2*(k-c)-d*c);
	//~ if(mx1<0)mx1=0;
	//~ else if(mx2<0)mx2=0;
	return {mx1, mx2};
}

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>k>>c;
		ans=0;
		graph.assign(n+5, vector<int>());
		for(int i=1;i<n;i++){
			int a, b;
			cin>>a>>b;
			graph[a].pb(b);
			graph[b].pb(a);
		}
		pair<int, int> a=dfs(1, 1, 0);
		ans=max(ans, a.fi*k);	
		//~ if(k<=c){
			//~ cout<<a.fi*k<<endl;
		//~ }
		//~ else{
			//~ cout<<ans<<endl;
		//~ }
		cout<<ans<<endl;
	}
}
 
		
