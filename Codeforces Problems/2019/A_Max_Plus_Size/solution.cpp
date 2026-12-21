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
const int inf  = 1e9+7;
const int mod = 4294967296;
typedef long long ll;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5]={0};
		int mksind=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=2;i<=n;i+=2){
			if(a[i]>=a[mksind])mksind=i;
		}
		for(int i=1;i<=n;i+=2){
			if(a[i]>=a[mksind])mksind=i;
		}
		if(n%2 && mksind%2){
			cout<<n/2+1+a[mksind]<<endl;
		}
		else {
			cout<<n/2+a[mksind]<<endl;
		}
	}
	
}







