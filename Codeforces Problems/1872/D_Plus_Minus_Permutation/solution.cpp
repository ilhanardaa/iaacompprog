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
	int t;
	cin>>t;
	while(t--){
		int n, x, y, z, ans=0;
		cin>>n>>x>>y;
		z= x*y/__gcd(x, y);
		int temp= n/x-n/z;
		ans+=temp*(n+(n-temp+1))/2;
		temp=n/y-n/z;
		ans-=temp*(temp+1)/2;
		cout<<ans<<endl;
	}
}
