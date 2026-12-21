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
const int mod = 1e9+7;
//~ const int mod =998244353;


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		a[0]=a[n]+1;
		if(n==1){
			cout<<1<<endl;
			continue;
		}
		sort(a+1, a+n+1);
		int inc=a[n]-a[1];
		for(int i=2;i<=n;i++){
			inc=__gcd(inc, a[n]-a[i]);
		}
		for(int i=1;i<=n;i++){
			ans+=(a[n]-a[i])/inc;
		}
		int temp=a[n]-inc;
		int cnt=1;
		//~ cout<<ans<<" :: "<<inc<<endl;
		for(int i=n-1;i>=0;i--){
			while(a[i]==a[i+1])i--;
			if(a[i]!=temp){
				//~ cout<<temp<<" :: "<<cnt<<" :: "<<i<<endl;
				ans+=cnt;
				break;
			
			}
			temp-=inc;
			cnt++;
		}
		cout<<ans<<endl;
		
	}
}
