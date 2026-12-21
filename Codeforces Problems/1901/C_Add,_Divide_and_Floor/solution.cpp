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

set<int> st;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, mn=1e10, mx=0;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mn=min(a[i], mn);
			mx=max(a[i], mx);
		}
		if(mx==mn){
			cout<<0<<endl;
			continue;
		}
		int temp= mx-mn, ans=0;
		while(temp>0){
			ans++;
			if(temp%2)temp--;
			temp=temp/2;
		}
		//~ int ans = log2(mx-mn)+1;
		cout<<ans<<endl;
		if(ans<=n){
			for(int i=1;i<ans;i++)cout<<mx+1<<" ";
			cout<<mx+1<<endl;
		}
	}
}




