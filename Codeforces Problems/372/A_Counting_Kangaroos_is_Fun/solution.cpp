//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

const int inf  = INT_MAX;
const int mod  = 1e9+7;


int32_t main(){
	fast;
	int n, ans = 0;
	cin>>n;
	int a[n+5];
	vector<int> v1, v2;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	sort(a+1,a+n+1);
	for(int i=1;i<=n;i++){
		if(i<=n/2)v1.pb(a[i]);
		if(i>(n+1)/2)v2.pb(a[i]);
	}
	int i=0, j=0;
	while(i<n/2 && j<n/2){
		if(v1[i]*2>v2[j])j++;
		else{
			i++, j++, ans++;
		}
	}
	cout<<n-ans<<endl;
}







//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz









