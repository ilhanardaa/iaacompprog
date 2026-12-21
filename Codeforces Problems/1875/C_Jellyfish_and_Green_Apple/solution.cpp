#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

vector<int> v;
int pre[55];
int32_t main(){
    fast;
    int a=1;
    for(int i=1;i<=32;i++){
		pre[i]=pre[i-1]+a;
		a*=2;
	}
	int t;
	cin>>t;
	while(t--){
		int n, m, ans=0;
		cin>>n>>m;
		v.clear();
		int ind=1;
		v.pb(m);
		while(m%2==0){
			v.pb(v[ind-1]/2);
			ind++;
			m/=2;
		}
		ind=0;
		for(auto it: v){
			//~ cout<<n<<" :: "<<endl;
			if(n==0)break;
			//~ cout<<ans<<" :: "<<ind<<" :: "<<it<<endl;
			if(n<it){
				ind++;
				continue;
			}
			//~ cout<<ans<<" :: "<<ind<<" :: "<<it<<endl;
			ans+=n/it*pre[ind]*it;
			ind++;
			n=n%it;
		}
		if(n)cout<<-1<<endl;
		else cout<<ans<<endl;
	}
}
