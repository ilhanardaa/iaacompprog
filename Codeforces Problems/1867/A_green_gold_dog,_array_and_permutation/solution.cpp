#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;

int n;

int32_t main(){
	//~ cin>>n;
	//~ ind=n;
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		pair<int, int> a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i].fi;
			a[i].se=i;
		}
		sort(a+1, a+ n+1);
		int ans[n+5]={0};
		for(int i=1;i<=n;i++){
			ans[a[i].se]=n-i+1;
		}
		for(int i=1;i<=n;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
	}
}




