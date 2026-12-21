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
typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod = 1e9+7;
//~ const int mod =998244353;

int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		pair<int, int> a[n+5];
		int prer[n+5]={0}, prel[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i].fi;
			a[i].se=i;
		}
		sort(a+1, a+n+1);
		int ind[n+5];
		for(int i=1;i<=n;i++){
			ind[a[i].se]=i;
		}
		a[0].fi=-1e9;
		a[n+1].fi=2*1e9+1;
		for(int i=1;i<=n;i++){
			if(a[i].fi-a[i-1].fi<a[i+1].fi-a[i].fi){
				prel[i-1]+=a[i].fi-a[i-1].fi-1;
			}
			else{
				prer[i]+=a[i+1].fi-a[i].fi-1;
			} 
			prer[i]+=prer[i-1];
			prel[i]+=prel[i-1];			
		}
		//~ for(int i=1;i<=n;i++){
			//~ cout<<prer[i]<<" :: ";
		//~ }
		//~ cout<<endl;
		//~ for(int i=1;i<=n;i++){
			//~ cout<<prel[i]<<" :: ";
		//~ }
		//~ cout<<endl;
		int q;
		cin>>q;
		while(q--){
			int x, y, ans=0;
			cin>>x>>y;
			x=ind[x], y=ind[y];
			if(y>x){
				ans=a[y].fi-a[x].fi;
				ans-=prer[y-1]-prer[x-1];
			}
			else{
				ans=a[x].fi-a[y].fi;
				ans-=prel[x-1]-prel[y-1];	
			}
			cout<<ans<<endl;
		}
	}
}




