//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n, control=0;
		cin>>n;
		int a[n+5];
		int mn=INT_MAX;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			control+=a[i];
			int x=0;
			if(a[i]%2==0)while(a[i]%2==0){
				a[i]/=2;
				x++;
			}
			else{
				while( a[i]%2==1){
					a[i]/=2;
					x++;
				}
			}
			mn=min(x, mn);
		}
		if(control%2==0){
			cout<<0<<endl;
			continue;
		}
		else cout<<mn<<endl;
		
	}
}
