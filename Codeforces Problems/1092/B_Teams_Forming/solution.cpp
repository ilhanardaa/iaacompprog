//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;


int n, ans, a[105];
int32_t main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1, a+n+1, greater<int>());
	for(int i=1;i<=n;i+=2){
		ans+=a[i]-a[i+1];
	}
	string s= to_string(ans);
	cout<<s<<endl;
}
