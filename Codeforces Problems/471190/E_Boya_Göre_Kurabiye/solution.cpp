#pragma GCC optimize "Ofast"
#pragma GCC target "avx,avx2,fma"
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;



int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, ans=0;
		cin>>n>>m;
		int k[n+5], c[m+5];
		for(int i=1;i<=n;i++){
			cin>>k[i];
		}
		for(int i=1;i<=m;i++){
			cin>>c[i];
		}
		sort(k+1, k+n+1, greater<int>());
		int ind=1;
		for(int i=1;i<=n;i++){
			if(c[k[i]]<=c[ind]){
				ans+=c[k[i]];
			}
			else{
				ans+=c[ind];
				ind++;
			}
		}
		cout<<ans<<endl;
	}
}
