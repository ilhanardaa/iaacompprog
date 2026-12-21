#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
//~ typedef long long ll;
typedef tuple<int, int, int> iii;



int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, a[55], x=0, ans=0;
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		x=a[1];
		for(int i=2;i<=n;i++){
			if(x>a[i])ans=max(x, ans);
			else x=a[i];
		}
		cout<<ans<<endl;
	}
}


