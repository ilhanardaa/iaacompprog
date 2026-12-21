#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;



int32_t main(){
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		pair<int, int> a[n+5];
		int s, e;
		cin>>s>>e;
		for(int i=1;i<n;i++){
			cin>>a[i].fi>>a[i].se;
		}
		sort(a+1, a+n, greater<pair<int, int>>());
		int ind =1;
		bool b=true;
		while(a[ind].fi>=s && ind<n){
			if(a[ind].se>=e){
				b=false;
				break;
			}
			ind++;
		}
		if(b)cout<<s<<endl;
		else cout<<-1<<endl;
	}
}


