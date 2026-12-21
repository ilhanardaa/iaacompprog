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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;



int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, k, ans=0;
		cin>>n>>k;
		vector<int> a, b;
		//~ a.clear(), b.clear();
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(x>0)a.pb(x);
			else b.pb(-x);
		}
		sort(a.begin(), a.end(), greater<int>());
		sort(b.begin(), b.end(), greater<int>());
		for(int i=0;i<(int)a.size();){
			ans+=a[i]*2;
			i+=k;
		}
		for(int i=0;i<(int)b.size();){
			ans+=b[i]*2;
			i+=k;
		}
		a.pb(0), b.pb(0);
		ans-=max(a[0], b[0]);
		cout<<ans<<endl;
	}
}	

