#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast 	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;


map<int, bool> mp;
vector<vector<int>> v;
vector<int> ans;
int32_t main(){
	int t;
	cin>>t;
	while(t--){
		mp.clear();
		int m;
		cin>>m;
		ans.clear();
		v.assign(m+1, vector<int>());
		for(int i=1;i<=m;i++){
			int n;
			cin>>n;
			for(int j=1;j<=n;j++){
				int a;
				cin>>a;
				v[i].pb(a);
			}
		}
		bool c1=true;
		for(int i=m;i>0;i--){
			bool c2=false;
			for(auto it: v[i]){
				if(!mp[it] && !c2){
					c2=true;
					ans.pb(it);
				}
				mp[it]=true;
			}
			if(!c2){
				c1=false;
			}
		}
		reverse(ans.begin(), ans.end());
		if(!c1)cout<<-1;
		else {
			for(auto it: ans)cout<<it<<" ";
		}
		cout<<endl;	
	}
}
