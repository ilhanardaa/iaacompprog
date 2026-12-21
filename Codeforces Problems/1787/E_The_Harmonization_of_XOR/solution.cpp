//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int unsigned long long

using namespace std;
//~ const int mod = ((int)1<<32);
const int mod = 4294967296;
typedef long long ll;

vector<vector<int>> v;
int32_t main(){
	fast;
	int t;
	cin>>t;
	int pre[200005] = {};
	for(int i=1;i<=200000;i++){
		pre[i] = i^pre[i-1];
	}
	while(t--){
		int n, k, x;
		cin>>n>>k>>x;
		int ind = 1;
		v.assign(n+5, vector<int>());
		bool a[n+5] = {0};
		if(k%2){
			if(pre[n]!=x){
				cout<<"NO"<<endl;
				continue;
			}
		}
		else if(pre[n]){
			cout<<"NO"<<endl;
			continue;
		}
		for(int i=n;i>=1 && ind<k;i--){
			if(a[i])continue;
			if(i==x){
				v[ind].pb(i);
				a[i] = 1;
				ind++;
				continue;
			}
			else if(i>(i^x) && !a[i^x]){
				v[ind].pb(i);
				v[ind].pb(i^x);
				a[i] = 1;
				a[i^x] = 1;
				ind++;
			}
			else continue;
		}
		if(ind<=k-1){
			cout<<"NO"<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			if(a[i])continue;
			else v[k].pb(i);
		}
		cout<<"YES"<<endl;
		for(int i=1;i<=k;i++){
			cout<<v[i].size()<<" ";
			for(auto it: v[i]){
				cout<<it<<" ";
			}
			cout<<endl;
		}
	}
	
}







