//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long

using namespace std;
const int mod = 1e9+7;
typedef long long ll;


int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1, greater<int>());
		int ans = 0;
		for(int i=1;i<=n-1;i+=2){
			ans+=a[i]-a[i+1];
			if(k){
				int ch=min(k, ans);
				k-=ch;
				ans-=ch;
			}
		}
		if(n%2)ans+=a[n];
		cout<<ans<<endl;
	}
}

