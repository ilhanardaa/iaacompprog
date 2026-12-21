//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int unsigned long long

using namespace std;
const int inf  = 1e9+7;
const int mod = 4294967296;
typedef long long ll;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, k, ans = 0;
		cin>>n>>k;
		if(k==1){
			cout<<n<<endl;
			continue;
		}
		int a[30] = {0};
		ll t = 1;
		for(int i=0;i<30;i++){
			a[i]=t;
			t = t*k<=n ? t*k : inf;
		}
		for(int i=29;i>=0;i--){
			if(a[i]>n)continue;
			if(!n)break;
			ans += n/a[i];
			n %= a[i];
		}
		cout<<ans<<endl;
	}
	
}







