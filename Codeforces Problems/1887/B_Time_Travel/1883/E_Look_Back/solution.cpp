//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
#define double long double

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


int32_t main(){	
	fast;	
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		double a[n+5];
		int ans=0;
		for(int i=1;i<=n;i++)cin>>a[i];
		double val = log2(a[1]);
		for(int i=2;i<=n;i++){
			double t= log2(a[i]), t2;
			t2= val-t;
			if(val-t<=(double)0.0000000000009){
				val=t;
				continue;
			}
			if(t2-(int)t2>(double)0.000000000009){
				ans+=(int)t2+1;
				val=(double)((int)t2+1)+t;
			}
			else{
				ans+=t2;
				val=t2+t;
			}
			//~ cout<<ans<<" :: "<<val<<endl;
		}
		cout<<ans<<endl;
	}
}	

