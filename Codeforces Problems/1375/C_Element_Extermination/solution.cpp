#pragma GCC optimize ("Ofast,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define first fi
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
typedef long long ll;

using namespace std;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int ind = 0;
		for(int i=2;i<=n;i++){
			if(a[i]<a[1])ind = max(ind, i); 
		}
		bool control = false;
		for(int i = ind;i<=n;i++){
			if(a[i]>a[1])control=true;
		}
		if(control)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

