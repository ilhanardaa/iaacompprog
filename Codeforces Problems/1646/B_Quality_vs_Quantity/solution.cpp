//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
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
	int t=1;
	cin>>t;
	while(t--){
		int n, x=0, y=0;
		cin>>n;
		int ind=n/2+1;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		sort(a+1, a+n+1);
		for(int i=1;i<=n;i++){
			if(i<=ind)x+=a[i];
			else y+=a[i];
		}
		if(n%2==0)x-=a[ind];
		if(y>x){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}	
}
