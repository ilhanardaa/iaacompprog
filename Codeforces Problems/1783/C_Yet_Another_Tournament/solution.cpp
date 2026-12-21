#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;


int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, m, ans;
		cin>>n>>m;
		ans=n+1;
		int a[n+5]={0}, b[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		sort(b+1, b+n+1);
		int ind=1;
		for(;ind<=n;ind++){
			if(b[ind]>m)break;
			m-=b[ind];
			ans--;
		}
		ind--;
		if(ind==n){
			cout<<ans<<endl;
			continue;
		}
		if(a[n-(ans-1)+1]<=m+b[ind])ans--;
		cout<<ans<<endl;
	}
}


