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
const int mod  = 998244353;


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], pre[n+5] = {0}, presq[n+5] = {0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1);
		for(int i=1;i<=n;i++){
			pre[i] = (pre[i-1] + a[i]) % mod;
			presq[i] = (presq[i-1] + a[i] % mod * (a[i] % mod) % mod) % mod;
		}
		ll ans = 0;
		for(int i=1;i<=n;i++){
			int bendenkucukler = lower_bound(a+1, a+i+1, a[i]) - a - 1;
			ans += presq[bendenkucukler];
			cerr<<i<<" .. "<<bendenkucukler<<endl;
			ans %= mod;
			int ind1 = i+1, ind2;
			int k = 1;
			while(ind1<=n){
				ind2 = lower_bound(a+i+1, a+n+1, (k+1)*a[i]) - a;
				int temp = 0;
				temp = presq[ind2-1] + mod - presq[ind1-1];
				temp %= mod;
				//~ cerr<<temp<<" .sq. "<<endl;
				temp -= (2 * (a[i]%mod) % mod * k % mod) * ((pre[ind2-1] + mod - pre[ind1-1]) % mod) % mod;
				temp = (temp + mod) % mod;
				//~ cerr<<temp<<" .2ab. "<<endl;
				temp += (ind2 - ind1) * ((a[i] % mod) * (a[i] % mod) % mod) % mod * (k * k % mod) % mod;
				//~ cerr<<temp<<" .kx^2. "<<endl;
				ans += temp;
				ans %= mod;
				ind1 = ind2;
				k = a[ind2] / a[i];
			}
		}
		cout<<ans<<endl;
	}
}
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
