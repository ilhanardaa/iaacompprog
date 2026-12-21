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

int n, k, ans;
int dp[200005][10], sum[200005], sz[200005];
vector<vector<int>> graph;
void dfs(int node, int par){
	int suma = 0, sumb = 0, sza = 0, szb = 0;
	int a[6] = {0}, b[6] = {0};
	sz[node] = 1;
	for(auto go: graph[node]){
		if(go == par)continue;
		dfs(go, node);
		sz[node] += sz[go];
		sum[node] += sum[go];
		sum[node] += dp[go][0];
		sum[node] += 1;
		sumb += sum[go] + dp[go][0] + 1;
		szb += sz[go];
		for(int i=0;i<k;i++){
			dp[node][(i+1)%k] += dp[go][i];
			b[(i+1)%k] += dp[go][i];
		}
		dp[node][1%k]++;
		b[1%k] ++;
	}
	
	//~ cout<<sum[node]<<" .. "<<node<<endl;
	ans += sum[node];
		//~ cout<<node<<" .. "<<suma<<" .sum. "<<sumb<<" .. "<<endl;
	//~ cout<<node<<" .. "<<sza<<" .sz. "<<szb<<" .. "<<endl;
	for(auto go: graph[node]){
		if(go==par)continue;
		suma = sum[go] + dp[go][0] + 1;
		sumb -= suma;
		sza = sz[go];
		szb -= sza;
		//~ cout<<node<<" .. "<<suma<<" .sum. "<<sumb<<" .. "<<go<<endl;
		//~ cout<<node<<" .. "<<sza<<" .sz. "<<szb<<" .. "<<go<<endl;
		for(int i=0;i<k;i++){
			a[(i+1)%k] = dp[go][i];
			b[(i+1)%k] -= a[(i+1)%k];
		}
		a[1%k] ++;b[1%k]--;
			//~ cout<<node<<" .. "<<a[0]<<" .a0b. "<<b[0]<<" .. "<<go<<endl;
			//~ cout<<node<<" .. "<<a[1]<<" .a1b. "<<b[1]<<" .. "<<go<<endl;
		int temp = suma * szb + sumb * sza;
		//~ cerr<<temp<<" .1. "<<node<<" .. "<<go<<endl;
		for(int i=1;i<k;i++){
			for(int j=1;j<k;j++){ 
				if(i+j>k)break;
				temp -= a[i]*b[j];
			}
		}
		//~ cerr<<temp<<" .2. "<<node<<" .. "<<go<<endl;
		ans += temp;
	}
	return;

}

int32_t main(){
	cin>>n>>k;
	graph.assign(n+5, vector<int>());
	for(int i=1;i<n;i++){
		int a, b;
		cin>>a>>b;
		graph[a].pb(b);
		graph[b].pb(a);
	}
	dfs(1, 1);
	cout<<ans<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









