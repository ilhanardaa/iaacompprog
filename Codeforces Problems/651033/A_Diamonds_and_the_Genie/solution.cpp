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


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m;
		cin>>n>>m;
		int a[n+5][m+5];
		memset(a, 0, sizeof(a));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				cin>>a[i][j];
			}
		}
		int dp[n+5][m+5][2];
		memset(dp, 0, sizeof(dp));
		for(int i=1;i<=n;i++){
			for(int j=1;j<=m;j++){
				int temp = max(dp[i-1][j][1], dp[i][j-1][1]);
				dp[i][j][1] = temp + a[i][j];
				
				temp = 0;
				temp = max(dp[i-1][j][0], dp[i][j-1][0]);
				temp = max(temp, dp[i-1][j+1][1]);
				if(i>=2)temp = max(temp, dp[i-2][j+1][1] + a[i-1][j+1] + a[i-1][j]);
				dp[i][j][0] = temp + a[i][j];
				//~ cerr<<i<<" .. "<<j<<" ..1: "<<dp[i][j][1]<<" ..0: "<<dp[i][j][0]<<endl;
			}
		}
		cout<<max(dp[n][m][0], dp[n][m][1])<<endl;
	}
}
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
