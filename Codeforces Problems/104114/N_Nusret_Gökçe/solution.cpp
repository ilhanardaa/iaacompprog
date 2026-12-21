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
 
const int inf  = 1e9+7;
const int mod  = 1e9+7;



int n, m;
int a[100005], ans[100005];
int32_t main(){
	fast;
	cin>>n>>m;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int cur = a[1];
	for(int i=1;i<=n;i++){
		ans[i] = max(a[i], cur);
		cur = max(cur, a[i]);
		cur -= m;
	}
	cur = a[n];
	for(int i=n;i>=1;i--){
		ans[i] = max(ans[i], cur);
		cur = max(cur, a[i]);
		cur -= m;
	}
	for(int i=1;i<=n;i++){
		cout<<ans[i]<<" ";
	}cout<<endl;
}




//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
