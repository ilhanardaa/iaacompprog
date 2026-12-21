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
		int a[n+5], pre[n+5]={0};
		int ans=0;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			if(n%i)continue;
			int mx=0, mn=1e15;
			for(int j=1;j*i<=n;j++){
				int temp= pre[j*i]- pre[(j-1)*i];
				if(temp>mx)mx= temp;
				mn=min(mn, temp);
			}
			ans=max(ans, mx-mn);
		}
		cout<<ans<<endl;
	}
}
