#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define double float
#define int long long
using namespace std;

typedef tuple<int, int, int> iii;
typedef tuple<int, int, int, int, int> iiiii;
typedef long long ll;
//~ const int mod= 1e9+7;
const int mod =998244353;
const ll inf= 1e18;
const int maxn=1e6;

int n, m, ans;
int dp[2005][2005];
pair<int, int> ba[2005];
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		ans=0;
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>ba[i].se>>ba[i].fi;
		}
		//~ if(t==44280-37861){
			//~ for(int i=1;i<=n;i++)
				//~ cout <<ba[i].se << "/" << ba[i].fi<<"*";
		//~ }
		sort(ba+1, ba+n+1);
		for(int i=0;i<=n+3;i++)for(int j=0;j<=n+3;j++)dp[i][j]=inf;
		for(int i=1;i<=n;i++){
			if(dp[1][i-1]>ba[i].se-ba[i].fi && ba[i].se<=m){
				dp[1][i]=ba[i].se-ba[i].fi;
				ans=1;
			}
			else{
				dp[1][i]=dp[1][i-1];
			}
		}
		if(!ans){
			cout<<ans<<endl;
			continue;
		}
		for(int k=2;k<=n;k++){
			for(int i=k;i<=n;i++){
				//~ if(k==2 && i==3){
					//~ cout<<i<<" :: "<<k<<" :: "<<dp[k-1][i-1]<<" :: "<<dp[k][i-1]<<" :: "<<ba[i].se<<" :: "<<ba[i].fi<<endl;
				//~ }
				if(dp[k-1][i-1]==inf)continue;
				if(ba[i].fi+ba[i].se+dp[k-1][i-1]>m || dp[k][i-1]<=ba[i].se+dp[k-1][i-1]){
					dp[k][i]=dp[k][i-1];
				}
				else if(dp[k][i-1]>ba[i].se+dp[k-1][i-1]){
					dp[k][i]=dp[k-1][i-1]+ba[i].se;
					ans=k;
					//~ cout<<k<<" :: "<<i<<" :: "<<dp[k][i]<<" :: "<<dp[k-1][i-1]<<" :: "<<endl;
				}
			}
			if(ans!=k)break;
		}
		cout<<ans<<endl;
	}
}
/*
1
4 6
1 1
1 2
3 1
3 1
*/
