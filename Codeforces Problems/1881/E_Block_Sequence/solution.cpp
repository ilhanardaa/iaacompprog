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


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], dp[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		//~ for(int i=n+1;i>=1;i--)dp[i]=n-i+1;
		dp[n+1]=0, dp[n]=1;
		for(int i=n-1;i>=1;i--){
			if(i+a[i]+1<=n+1)
				dp[i]=min(dp[i+a[i]+1], dp[i+1]+1);
			else dp[i]=dp[i+1]+1;
		}
		cout<<dp[1]<<endl;
	}
}
 
		
