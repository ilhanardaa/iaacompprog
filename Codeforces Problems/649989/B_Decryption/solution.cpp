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

int n;
int a[300005], sm[300005], ST[1200005];
void init(int ind, int l, int r){
	if(l==r){
		ST[ind] = a[l];
		return;
	}
	int m = (l+r)/2;
	init(ind*2, l, m);
	init(ind*2+1, m+1, r);
	ST[ind] = max(ST[ind*2], ST[ind*2+1]);
}
int query(int ind, int l, int r, int s, int f){
	if(l>f || r<s)return 0;
	if(l>=s && r<=f)return ST[ind];
	int m = (l+r)/2;
	return max(query(ind*2, l, m, s, f), query(ind*2+1, m+1, r, s, f));
}
int32_t main(){
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	init(1, 1, n);
	stack<ii> s;
	//benden sonra benden kucuk ilk eleman
	for(int i=n;i>=1;i--){
		while(!s.empty() && s.top().fi>=a[i]){
			s.pop();
		}
		if(!s.empty()){
			sm[i] = s.top().se;
		}
		if(s.empty())sm[i] = n+1;
		s.push({a[i], i});
	}
	int ans = 0;
	for(int i=1;i<=n;i++){
		//~ cerr<<i<<endl;
		int ind = sm[i];
		int mx = query(1, 1, n, i, ind-1);
		while(i<ind){
			while(a[i]!=mx)i++;
			if(query(1, 1, n, i+1, ind-1)!=mx)break;
			else i++;
		}
		ans++;
	}
	cout<<ans<<endl;
}
 
 
 
 
 
 
 
//https://usaco.org/current/current/index.php?page=viewproblem2&cpid=282 bunu coz
 
 
 
 
 
 
 
