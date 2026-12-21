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


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		int mx1=-INT_MAX, mx2=-INT_MAX, mn1=INT_MAX, mn2=INT_MAX;
		for(int i=1;i<=n;i++){
			if(a[i]>mx1){
				mx2=mx1;
				mx1=a[i];
			}
			else if(a[i]>mx2)mx2=a[i];
			if(a[i]<mn1){
				mn2=mn1;
				mn1=a[i];
			}
			else if(a[i]<mn2)mn2=a[i];
		}
		cout<<max(mx1*mx2, mn1*mn2)<<endl;
	}
}	

