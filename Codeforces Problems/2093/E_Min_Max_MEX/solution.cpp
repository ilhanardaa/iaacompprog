#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);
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

int n, k, a[200005];
inline bool check(int x){
	int cur = 0, cnt = 0;
	vector<int> v;
	int mp[n+5] = {0};
	for(int i=1;i<=n;i++){
		if(a[i]>n)continue;
		mp[a[i]]++;
		v.pb(a[i]);
		while(mp[cur]){
			cur++;
		}
		if(cur >= x){
			cur = 0;
			cnt++;
			if(cnt>=k)return true;
			for(auto it: v){
				mp[it] = 0;
			}
			v.clear();
		}
	}
	return false;
}
int32_t main(){
	fast;
	int t = 1;
	cin>>t;
	while(t--){
		cin>>n>>k;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		int l = 1, r = n;
		while(l<=r){
			int m = (l+r)/2;
			if(check(m)){
				l = m+1;
			}
			else{
				r = m-1;
			}
		}
		cout<<r<<endl;
	}
}






//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz






