#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

string s;
int pre[1000005], ST[1000005][20];
//~ map<int, vector<int>> mp;
//~ map<int, int> ind;
vector<int> mp[2000005];
int ind[2000005];
int n, ans;
int base_log2(int x){
	return x ? 31-__builtin_clz(x) : -1;
}
void init(){
	for(int i=0;i<=n;i++){
		ST[i][0]=pre[i];
	}
	for(int i=1;i<=19;i++){
		for(int j=0;j+(1<<i)-1<=n;j++){
			ST[j][i]= min(ST[j][i-1], ST[j+(1<<(i-1))][i-1]);
		}
	}
}
int query(int l, int r){
	int lg=base_log2(r-l+1);
	return min(ST[l][lg], ST[r-(1<<lg)+1][lg]);
}
int control(int l, int r){
	return query(l, r)==pre[l-1];
}
int32_t main(){
	cin>>s;
	n=s.size();
	s='$'+s;
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1];
		if(s[i]=='(')pre[i]++;
		else pre[i]--;
	}
	for(int i=0;i<=n;i++){
		mp[pre[i]+n].pb(i);
	}
	init();
	int cnt=0;
	for(int i=1;i<=n;i++){
		int l=ind[pre[i-1]+n]+1, r=mp[pre[i-1]+n].size()-1;
		ind[pre[i-1]+n]++;
		while(l<=r){
			int m=(l+r)/2;
			if(control(i, mp[pre[i-1]+n][m])){
				l=m+1;
			}
			else{
				r=m-1;
			}
		}
		int cur=mp[pre[i-1]+n][r]-i+1;
		if(cur==ans)cnt++;
		else if(cur>ans)cnt=1;
		ans=max(cur, ans);
	}
	ans<=1? cout<<"0 1"<<endl: cout<<ans<<" "<<cnt<<endl;
	
}
