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

map<int, int> mp;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, x, ans=-1	;
		cin>>n>>x;
		int a[n+5];
		mp.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mp[a[i]+1]++;
		}
		int last=0, cur=0;
		for(auto it: mp){
			if(x>=cur*(it.fi-last)){
				x-=cur*(it.fi-last);
			}
			else{
				int y=x/cur;
				ans= last+y-1;
				break;
			}
			cur+=it.se;
			last=it.fi;
		}
		if(ans==-1){
			ans=last+x/cur-1;
		}
		cout<<ans<<endl;
	}
}
