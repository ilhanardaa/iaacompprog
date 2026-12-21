//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;



int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans;
		cin>>n;
		pair<int, int> a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i].fi>>a[i].se;
		}
		sort(a+1, a+n+1);
		ans=a[n].fi+a[n].se/2-1+a[n].se%2;
		for(int i=1;i<=n;i++){
			//~ if(a[i].fi>ans)break;
			ans=min(ans, a[i].fi+a[i].se/2-1+a[i].se%2);
		}
		cout<<ans<<endl;
	}
}
