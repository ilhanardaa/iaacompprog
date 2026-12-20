//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long


using namespace std;

typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = 1e14;
const int mod  = 1e9+7;
//~ const int mod2 = 999983;
typedef long long ll;

int n, m, q;
int dist[505][505];
int32_t main(){
	fast;
	cin>>n>>m>>q;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			dist[i][j] = inf;
				if(i == j)dist[i][j] = 0;
		}
	}
	for(int i=1;i<=m;i++){
		int a, b, w;
		cin>>a>>b>>w;
		dist[a][b] = min(dist[a][b], w);
		dist[b][a] = min(dist[b][a], w);
	}
	for(int k=1;k<=n;k++){
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
			}
		}
	}
	while(q--){
		int a, b;cin>>a>>b;
		if(dist[a][b]>=inf)cout<<-1<<endl;
		else cout<<dist[a][b]<<endl;
	}
}

//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz











