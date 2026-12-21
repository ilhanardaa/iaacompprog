#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;

vector<set<int>> v;
//~ set<int> st;
map<int, int> mp;
int32_t main(){
    fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, k;
		int ans=0;
		cin>>n>>m>>k;
		int a[n+5], b[m+5];
		int mn1= INT_MAX;
		int mn2= INT_MAX;
		int mx1= 0;
		int mx2= 0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			mn1=min(a[i], mn1);
			mx1=max(a[i], mx1);
			ans+=a[i];
		}
		for(int i=1;i<=m;i++){
			cin>>b[i];
			mn2=min(mn2, b[i]);
			mx2=max(mx2, b[i]);
		}
		//~ sort(a+1, a+n+1);
		//~ sort(b+1, b+m+1);
		if(mn1<=mn2){
			ans=ans-mn1+mx2;
			if(k%2==0){
				cout<<ans+mn1-max(mx2, mx1)<<endl;
			}
			else cout<<ans<<endl;
		}
		else{
			ans=max(ans, ans-mn1+mx2);
			if(k%2==1){
				cout<<ans<<endl;
			}
			else cout<<ans+mn2-max(mx1, mx2)<<endl;
		}
	}
}
