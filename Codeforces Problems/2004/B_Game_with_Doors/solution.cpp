//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

using namespace std;
const int mod = 1e9+7;
typedef long long ll;


int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int a, b, c, d;
		cin>>a>>b;
		cin>>c>>d;
		int ans = 0;
		if(a==c){
			ans-=1;
		}
		if(b==d){
			ans-=1;
		}
		if(b<c || d<a){
			cout<<1<<endl;
			continue;
		}
		if(a<=c && b>=d){
			ans+=d-c+2;
		}
		else if(c<=a && d>=b){
			ans+=b-a+2;
		}
		else if(a<=c){
			ans += b-c+2;
			//~ cout<<ans+1<<endl;
		}
		else if(c<=a){
			ans += d-a+2;
			//~ cout<<ans+1<<endl;
		}
		cout<<ans<<endl;
		
	}
}

