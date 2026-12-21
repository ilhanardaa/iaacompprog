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


map<int, int> mp;
int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		mp.clear();
		int n, ans=0;
		cin>>n;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(!mp[x])ans++;
			mp[x]++;
		}
		for(auto it: mp){
			if(it.fi>2*n)break;
			if(!it.se)continue;
			if(it.se>=2){
				if(!mp[it.fi+1])ans++;
				mp[it.fi+1]++;
			}
			else if(!mp[it.fi+1]){
				mp[it.fi+1]++;
			}
		}
		cout<<ans<<endl;
	}
}
