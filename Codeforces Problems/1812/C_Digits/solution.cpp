#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

typedef tuple<int, int, int> iii;
//~ typedef long long ll;
const int mod =998244353;



string p= "03141592653589793238462643383279502884197";
int32_t main(){
	fast;
	int t;
	cin>>t;
	for(int i=1;i<=t;i++){
		int ans=1;
		for(int j=1;j<=p[i]-'0';j++){
			int x;
			cin>>x;
			ans*=x;
		}
		cout<<ans<<endl;
	}
}
 
	
