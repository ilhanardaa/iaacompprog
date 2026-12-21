#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long int ll;



int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		pair<ll, ll> sum={0, 0};
		cin>>n;
		int a[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1, greater<int>());
		for(int i=1;i<n;i++){
			if(a[i]==1)sum.fi+=2;
			else sum.fi+=1;
			sum.se+=a[i];
		}
		if(sum.fi!=sum.se && sum.se+a[n]>sum.fi)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}


