//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n, control=0;
		cin>>n;
		int a[n+5];
		int ans, mx=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			int temp=mx;
			mx=max(mx, a[i]);
			if(mx!=temp){
				ans=i;
			}
		}
		cout<<ans<<endl;
	}	
}
