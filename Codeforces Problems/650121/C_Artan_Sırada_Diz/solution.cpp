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
 
typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
 
const int inf  = INT_MAX;
const int mod  = 1e9+7;


int n, ans = 1e18;
int a[5005];
int f(int k){
	int cur = 0;
	int b[5005] = {0};
	for(int i=k+1;i<=n;i++){
		cur += b[i-1]/a[i] + 1;
		b[i] += (b[i-1]/a[i] + 1)*a[i];
	}
	for(int i=k-1;i>=1;i--){
		cur += b[i+1]/a[i] + 1;
		b[i] += (b[i+1]/a[i] + 1)*a[i];
	}
	return cur;
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		ans = min(ans, f(i));
	}
	cout<<ans<<endl;
}
 
 
 
 