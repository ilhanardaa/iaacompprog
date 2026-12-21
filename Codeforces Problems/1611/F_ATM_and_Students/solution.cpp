//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
#define double long double

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int32_t main(){	
	int t;
	cin>>t;
	while(t--){
		int n, s, ans=-1;
		pair<int, int> ans2;
		cin>>n>>s;
		int a[n+5];
		for(int i=1;i<=n;i++)cin>>a[i];
		int l=1, len=1;
		s+=a[1];
		for(int r=1;r<=n;r++){
			while(l<=r && s<0){
				s-=a[l];
				len--;
				l++;
			}
			if(ans<len && len>0){
				ans=len;
				ans2.fi=l;
				ans2.se=r;
			}
			s+=a[r+1];
			len++;
		}
		if(ans==-1)cout<<ans<<endl;
		else{
			cout<<ans2.fi<<" "<<ans2.se<<endl;
		}
		
	}
}	


