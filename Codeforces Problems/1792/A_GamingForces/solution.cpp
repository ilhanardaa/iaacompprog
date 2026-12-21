#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		sort(a+1, a+n+1, greater<int>());
		int ind=1;
		while(a[ind]>=2 && ind<=n){
			ans++;
			ind++;
		}
		ans+=(n-ind+1)/2;
		ans+=(n-ind+1)%2;
		cout<<ans<<endl;
	}
}




