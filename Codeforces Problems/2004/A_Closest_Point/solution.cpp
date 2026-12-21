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
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(n>=3){
			cout<<"NO"<<endl;
			continue;
		}
		else if(n<=1)cout<<"YES"<<endl;
		else if(a[1]+1!=a[2])cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

