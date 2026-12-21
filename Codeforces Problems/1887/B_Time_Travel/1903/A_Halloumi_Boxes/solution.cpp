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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

int32_t main(){
	fast;
	int t=1;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		int a[n+5];
		bool b=true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		if(k>=2){
			cout<<"YES"<<endl;
			continue;
		}
		for(int i=2;i<=n;i++){
			if(a[i]<a[i-1]){
				b=false;
				break;
			}
		}
		if(!b)cout<<"NO"<<endl;
		else cout<<"YES"<<endl;
	}
}

