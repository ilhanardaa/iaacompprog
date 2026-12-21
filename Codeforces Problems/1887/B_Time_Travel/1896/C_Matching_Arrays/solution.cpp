#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;
 
 
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		pair<int, int> a[n+5];
		int b[n+5], ans[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i].fi;
			a[i].se=i;
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		sort(a+1, a+n+1);
		sort(b+1, b+n+1);
		bool control=true;
		for(int i=1;i<=k;i++){
			ans[a[n-k+i].se]=b[i];
			if(a[n-k+i].fi<=b[i]){
				control = false;
				break;
			}
		}
		for(int i=k+1;i<=n;i++){
			if(a[i-(k)].fi>b[i]){
				control = false;
				break;
			}
			ans[a[i-(k)].se]=b[i];
		}
		if(!control){
			cout<<"NO"<<endl;
			continue;
		}
		cout<<"YES"<<endl;
		for(int i=1;i<=n;i++){
			cout<<ans[i]<<" ";
		}
		cout<<endl;
	}
	cout<<endl;
}

