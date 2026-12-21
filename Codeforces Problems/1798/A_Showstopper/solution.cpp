#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast 	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, x, y;
		cin>>n;
		int a[n+5], b[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		x=max(a[n], b[n]);
		y=min(a[n], b[n]);
		bool c=true;
		for(int i=1;i<=n;i++){
			if(a[i]>x || b[i]>x){
				c=false;
				break;
			}
			if(a[i]>y && b[i]>y){
				c=false;
				break;
			}
		}
		if(c)cout<<"Yes"<<endl;
		else cout<<"No"<<endl;
	}
}
