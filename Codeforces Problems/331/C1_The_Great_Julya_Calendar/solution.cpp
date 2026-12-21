#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int n;
int dp[1000005];

int32_t main(){
	cin>>n;
	for(int i=1;i<=n;i++)dp[i]=i;
	for(int i=1;i<=n;i++){
		int t=i;
		while(t){
			dp[i]=min(dp[i], dp[i-t%10]+1);
			t/=10;
		}
	}
	cout<<dp[n]<<endl;
	//~ for(int i=1;i<=n;i++)cout<<dp[i]<<endl;
}	

