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
typedef long long ll;
const int mod =998244353;



int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		bool b=false;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(x==k)b=true;
		}
		if(b)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}


