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
		int n;
		string s;
		cin>>n>>s;
		s = "0" + s;
		int dp[n+5][2] = {0};
		memset(dp, 0, sizeof(dp));
		dp[n][0] = true;
		if(s[n-1] == '1' && s[n] == '0')dp[n][1] = true;
		for(int i=n-1;i>=1;i--){
			if(s[i] == '1'){
				dp[i][0] = dp[i+1][0];
				continue;
			}
			if(s[i+1] == '0' || s[i-1] == '0'){
				dp[i][0] = max(dp[i][0], dp[i+1][0]);
			}
			if(s[i+1] == '1'){
				dp[i][0] = max(dp[i][0], dp[i+2][1]);
			}
			if(s[i-1] == '1'){
				dp[i][1] = dp[i+1][0];
			}
		}
		
		if(dp[1][0]){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
		
	}
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









