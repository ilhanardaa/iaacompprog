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
		int a, b, c;
		cin>>a>>b>>c;
		c*=2;
		int ans=0;
		ans=(max(a, b)-min(a, b)+(c-1))/c;
		cout<<ans<<endl;
	}
}
