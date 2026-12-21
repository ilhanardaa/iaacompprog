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

//~ typedef long long ll;
//~ typedef tuple<int, int, int> iii;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		pair<int, int> s, f, c[n+5];
		for(int i=1;i<=n;i++){
			cin>>c[i].fi>>c[i].se;
		}
		cin>>s.fi>>s.se>>f.fi>>f.se;
		double mn = 1e18;
		for(int i=1;i<=n;i++){
			double cur = sqrt((double)(f.fi-c[i].fi)*(f.fi-c[i].fi)+(f.se-c[i].se)*(f.se-c[i].se));
			mn = min(cur, mn);
		}
		double dist = sqrt((double)(f.fi-s.fi)*(f.fi-s.fi)+(f.se-s.se)*(f.se-s.se));
		if(dist<mn)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

