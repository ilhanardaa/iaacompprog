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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;


int32_t main(){	
	fast;
	int T;
	cin>>T;
	while(T--){
		int x, k, s=0, t;
		cin>>x>>k;
		t=x;
		while(t){
			s+=t%10;
			t/=10;
		}
		s=k-s%k;
		if(s==k)s=0;
		if(x%10+s<10){
			cout<<x+s<<endl;
			continue;
		}
		x+=10-x%10;
		t=x;
		s=0;
		while(t){
			s+=t%10;
			t/=10;
		}
		s=k-s%k;
		if(s==k)s=0;
		cout<<x+s<<endl;
	}
}	
