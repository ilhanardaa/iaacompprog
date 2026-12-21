#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
#define double long double

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

vector<int> dsu, ans;
vector<pair<int, pair<int, int>>> inp;
int32_t main(){	
	int q;
	cin>>q;
	dsu.assign(500005, 0);
	for(int i=1;i<=500000;i++){
		dsu[i]=i;
	}
	while(q--){
		int x, y, z=0;
		cin>>x>>y;
		if(x==2)cin>>z;
		inp.pb({x, {y, z}});
	}
	reverse(inp.begin(), inp.end());
	for(auto it: inp){
		if(it.fi==1){
			ans.pb(dsu[it.se.fi]);
		}
		else{
			dsu[it.se.fi]=dsu[it.se.se];
		}
	}
	reverse(ans.begin(), ans.end());
	for(auto it: ans)cout<<it<<" ";
	cout<<endl;return 0;
}	


