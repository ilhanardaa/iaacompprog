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
 
const int inf  = 2e18+1;
const int mod  = 1e9+7;


//~ void kullan(auto a){}
int32_t main(){
	fast;
	int n, m;
	cin>>n>>m;
	int ans = 0;
	int cnt = 0;
	while(n<m){
		n*=2;
		cnt++;
		ans++;
	}
	int x = n-m;
	int temp = 1;
	for(int i=0;x;x>>=1, i++){
		if(cnt<i){
			temp*=2;
		}
		if(x&1)ans+=temp;
	}
	cout<<ans<<endl;
}
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
