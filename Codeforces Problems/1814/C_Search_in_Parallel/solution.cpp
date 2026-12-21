#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;



vector<int> a, b;
int32_t main(){
	int t;
	cin>>t;
	while(t--){
		a.clear(), b.clear();
		int n, s1, s2;
		cin>>n>>s1>>s2;
		int sa= s1, sb = s2;
		pair<int, int> r[n+5]={{0, 0}};
		for(int i=1;i<=n;i++){
			cin>>r[i].fi;
			r[i].se= i;
		}
		sort(r+1, r+n+1, greater<pair<int, int>>());
		for(int i=1;i<=n;i++){
			if(sa<sb){
				a.pb(r[i].se);
				sa+=s1;
			}
			else{
				b.pb(r[i].se);
				sb+=s2;
			}	
		}
		cout<<a.size()<<" ";
		for(auto it: a)
			cout<<it<<" ";
		cout<<endl;		
		cout<<b.size()<<" ";
		for(auto it: b)
			cout<<it<<" ";
		cout<<endl;
	}
}




