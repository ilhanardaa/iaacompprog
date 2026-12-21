//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;




int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		int a[n+5];
		int dif = n-k;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		
		int ans = n/2+1;	
		for(int i=2;i<=n;i++){
			if(i%2==0){
				int mx = min((i-2)/2, dif/2);
				if(i/2 - mx == a[i])mx--;
				if(mx<0){
					if(dif && i>2){
						ans = min(ans, i/2);
					}
					else continue;
				}
				ans = min(i/2-mx, ans);
			}
			else if(dif){
				int tdif = dif;
				int mx = min(i/2, tdif/2+tdif%2);
				if(i/2+1 -mx == a[i])mx--;
				if(mx<0){
					if(tdif && i>2){
						ans = min(ans, i/2);
					}
					else continue;
				}
				//~ if(i==3)cout<<mx<<" :: "<<endl;
				ans = min(i/2+1 -mx, ans);
			}
		}
		//~ if(dif){
			
		//~ }
		cout<<ans<<endl;
	}
}






















