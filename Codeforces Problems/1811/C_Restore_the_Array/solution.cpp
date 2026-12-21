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

vector<int> ans;
int32_t main(){
	int t;
	cin>>t;
	while(t--){
		ans.clear();
		int n;
		cin>>n;
		int a[n+5];
		a[0]=1e9+7;
		for(int i=1;i<n;i++){
			cin>>a[i];
		}
		bool c=false;
		for(int i=1;i<n;i++){
			if(c){
				ans.pb(a[i-1]);
				if(a[i-1]==a[i])c=false;
				continue;
			}
			if(a[i]>a[i-1]){
				ans.pb(0);
				c=true;
				continue;
			}
			ans.pb(a[i]);
		}
		if(ans.size()<n){
			if(!c)ans.pb(0);
			else ans.pb(a[n-1]);
		}
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
	}
}




