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
		int n, k, ans=0;
		cin>>n>>k;
		int a[n+5], h[n+5];
		h[n+1]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>h[i];
		}
		int l=1, r=1, cur= a[1];
		while(r<=n){
			while(cur>k && l<r){
				l++;
				cur-=a[l-1];
			}
			if(cur<=k)ans= max(ans, r-l+1);
			if(h[r]%h[r+1]==0){
				r++;
				cur+=a[r];
			}
			else{
				r++, l=r;
				cur=a[r];
			}
		}
		cout<<ans<<endl;
	}
}
