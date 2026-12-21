#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long

using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


int32_t main(){	
	fast;	
	int t=1;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		int a[n+5];
		int ans=1293;
		int cnt=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]%k==0)ans=0;
			if(a[i]%k!=0)ans=min(k-a[i]%k,ans);
			if(k==4 && a[i]%2==0)cnt++;
		}
		
		if(k!=4){
			cout<<ans<<endl;
			continue;
		}
		if(cnt>=2)cout<<0<<endl;
		else if(cnt==1)cout<<min(ans, 1)<<endl;
		else cout<<min(ans, 2)<<endl;
	}
}	

