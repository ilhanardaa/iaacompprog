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
		int n, ans=0;
		cin>>n;
		int c[n+5][n+5];
		for(int i=1;i<=n;i++){
			for(int j=1;j<=n;j++){
				char C;
				cin>>C;
				c[i][j]=C-'a';
			}
		}
		for(int i=1;i<=n/2;i++){
			for(int j=1;j<=n/2;j++){
				int mx= max(c[i][j], max(c[j][n-i+1], max(c[n-j+1][i], c[n-i+1][n-j+1] ) ) );
				ans+=mx-c[i][j];
				ans+=mx-c[j][n-i+1];
				ans+=mx-c[n-j+1][i];
				ans+=mx-c[n-i+1][n-j+1];
				//~ cout<<i<<" :: "<<j<<" :: "<<mx<<" "<<endl;
			}
		}
		cout<<ans<<endl;
	}
}
 
		
