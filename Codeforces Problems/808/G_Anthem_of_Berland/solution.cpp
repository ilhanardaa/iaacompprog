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

const int inf  = INT_MAX;
const int mod  = 1e9+7;

string s, t;
int n, m, ans;
int32_t main(){
	fast;
	cin>>s>>t;
	n = s.size(), m = t.size();
	int lps[m+5] = {0}, ind = 0;
	for(int i=1;i<m;i++){
		assert(ind<m);
		if(t[i] == t[ind]){
			lps[i] = ind+1;
			ind++;
		}
		else{
			if(ind == 0)continue;
			ind = lps[ind-1];
			i--;
		}
	}
	//~ for(int i=0;i<m;i++){
		//~ cerr<<lps[i]<<" :"<<i<<":  ";
	//~ }cerr<<endl;
	if(m>n){
		cout<<0<<endl;
		return 0;
	}
	int dp[n+5][m+5];
	memset(dp, 0, sizeof(dp));
	for(int i=n-1;i>=0;i--){
		for(int j=0;j<m;j++){
			//~ cerr<<i<<" .. "<<j<<endl;
			if(s[i] == '?'){
				if(j == m-1){
					dp[i][j] = dp[i+1][lps[j]]+1;
					if(m>1)dp[i][j] = max(dp[i][j], dp[i][lps[j-1]]);
				}
				else if(j == 0){
					dp[i][j] = max(dp[i+1][j], dp[i+1][j+1]); 
				}
				else{
					dp[i][j] = max(dp[i][lps[j-1]], dp[i+1][j+1]);
				}
			}
			else{
				if(s[i] == t[j]){
					if(j == m-1){
						dp[i][j] = dp[i+1][lps[j]]+1;
					}
					else dp[i][j] = max(dp[i+1][lps[j]], dp[i+1][j+1]);
				}
				else{
					if(j==0){
						dp[i][j] = dp[i+1][0];
					}
					else{
						dp[i][j] = dp[i][lps[j-1]];
					}
				}
			}
		}
	}
	cout<<dp[0][0]<<endl;
}
//~ abababab
//~ asd






//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









