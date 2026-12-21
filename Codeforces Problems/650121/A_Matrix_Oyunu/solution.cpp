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
 
 
int n, k;
int a[2005][2005];
bool ans[2005][2005];
vector<array<int, 3>> v;
int32_t main(){
	fast;
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			cin>>a[i][j];
			v.pb({a[i][j], i, j});
		}
	}
	sort(v.begin(), v.end(), greater<array<int, 3>>());
	set<int> st1, st2; //(x+y), (x-y)
	//~ cerr<<"a"<<endl;
	for(auto itt: v){
		int i = itt[1], j = itt[2];
		bool control = true;
		
		auto it = st1.end();
		if(!st1.empty())it--;
		if(!st1.empty() && max(*it - (i+j), (i+j) - *st1.begin()) > k)control = false;
		
		it = st2.end();
		if(!st2.empty())it--;
		if(!st2.empty() && max(*it - (i-j), (i-j) - *st2.begin()) > k)control = false;
		
		if(control){
			//~ cerr<<control<<" .. "<<endl;
			ans[i][j] = true;
			st1.insert(i+j);
			st2.insert(i-j);
		}
	}
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(ans[i][j])cout<<"M";
			else cout<<"G";
		}cout<<endl;
	}
}
 
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 