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
		ll k;
		cin>>n>>k;
		int a[n+5];
		ll sum = 0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum += a[i];
		}
		if(sum <= k){
			cout<<0<<endl;
			continue;
		}
		sort(a+1, a+n+1);
		int ans = sum - k;
		int cur = 0;
		for(int i=n;i>=2;i--){
			cur++;
			sum -= a[i] - a[1];
			if(sum<=k){
				ans = min(ans, cur);
			}
			else{
				ans = min(ans, cur + (sum-k)/(n-i+2) + (bool)((sum-k) % (n-i+2)));
			}
		}
		cout<<ans<<endl;
	}

}
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
