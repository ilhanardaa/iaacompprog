#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
//~ #define ort ((bas+son)/2)
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans=1;
		cin>>n;
		int a[n+5];
		int mn=INT_MAX, mnind=-1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<mn){
				mnind=i;
				mn=a[i];
			}
		}
		for(int i=1;i<=n;i++){
			if(i==mnind)a[i]++;
			ans*=a[i];
		}
		cout<<ans<<endl;
	}
}


