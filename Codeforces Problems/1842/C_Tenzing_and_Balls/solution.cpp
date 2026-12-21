//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
const int inf  = 1e9+7;
const int mod  = 1e9+7;




int n, t;
int32_t main(){
	fast;
	cin>>t;
	while(t--){
		cin>>n;
		int mp[n+5]={0}, dp[n+5]={0}, a[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mp[a[i]] = inf;
		}
		dp[n+1] = 0;
		for(int i=n;i>=1;i--){
			dp[i] = dp[i+1] + 1;
			if(mp[a[i]] != inf)dp[i] = min(dp[i+1]+1, mp[a[i]]);
			mp[a[i]] = min(mp[a[i]], dp[i+1]);
		}
		cout<<n-dp[1]<<endl;
	}
	
	
	
}




//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
