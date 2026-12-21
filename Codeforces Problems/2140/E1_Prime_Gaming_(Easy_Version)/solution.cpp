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

const int inf  = 1e9+7;
const int mod  = 1e9+7;


int a[20], b[20], dp[21][(1<<20)];
int f(int mask, int ind){
	//~ int full = (1<<20) - 1;
	mask = (mask & a[ind-1]) | ((mask & b[ind])>>1);
	//~ for(int i = ind-1; i<19;i++){
		//~ mask &= full ^ (1<<i);
		//~ if(mask & (1<<(i+1))){
			//~ mask |= (1<<i);
		//~ }
	//~ }
	return mask;
}

int32_t main(){
	fast;
	b[0] = (1<<20)-1;
	for(int i=1;i<=20;i++){
		a[i] = a[i-1] + (1<<(i-1));
		b[i] = b[i-1] - (1<<(i-1));
	}
	int t;
	cin>>t;
	while(t--){
		int n, m, k, ans = 0;
		cin>>n>>m;
		cin>>k;
		vector<int> v;
		for(int i=1;i<=k;i++){
			int a;
			cin>>a;
			v.pb(a);
		}
		if(m == 1){
			cout<<1<<endl;
			continue;
		}
		if(n == 1){
			cout<<3<<endl;
			continue;
		}
		
		dp[1][1] = 2;
		dp[1][0] = 1;
		for(int i=2;i<=n;i++){
			for(int mask=0;mask<=(1<<i)-1;mask++){
				int mn = 2, mx = 1;
				for(auto it: v){
					if(it>i)continue;
					int nxtMask = f(mask, it);
					mn = min(mn, dp[i-1][nxtMask]);
					mx = max(mx, dp[i-1][nxtMask]);
					//~ cerr<<bitset<8>(mask)<<" .. "<<it<<" .. "<<bitset<8>(nxtMask)<<" .. "<<mn<<" .. "<<mx<<endl;
				}
				dp[i][mask] = i%2 == n%2 ? mx : mn;
				if(i == n)ans += dp[i][mask];
				ans %= mod;
			}
		}
		cout<<ans<<endl;
	}
	
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz








