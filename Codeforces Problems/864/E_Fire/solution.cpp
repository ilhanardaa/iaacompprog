#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast 	ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;

int n;
pair<pair<int, int>, pair<int, int>> t[105];
int reva[105], dp[2005][105], ndp[2005][105];//zaman ve index
pair<int, int> f(int T, int ind){
	if(dp[T][ind]!=-1)return {dp[T][ind], ndp[T][ind]};
	if(ind>n)return {0, -1};
	
	pair<int, int> t1={0, 0}, t2={0, 0};
	
	t1=f(T, ind+1);
	
	if(T+t[ind].fi.se<t[ind].fi.fi){
		t2=f(T+t[ind].fi.se, ind+1);
		t2.fi+=t[ind].se.fi;
	}
	
	if(t1.fi>=t2.fi){
		dp[T][ind]=t1.fi;
		ndp[T][ind]=t1.se;
	}
	else{
		dp[T][ind]=t2.fi;
		ndp[T][ind]=t[ind].se.se;
	}
	return {dp[T][ind], ndp[T][ind]};
}


int32_t main(){
	memset(dp, -1, sizeof(dp));
	memset(ndp, -1, sizeof(ndp));
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>t[i].fi.se>>t[i].fi.fi>>t[i].se.fi;
		t[i].se.se=i;
	}
	sort(t+1, t+n+1);
	for(int i=1;i<=n;i++){
		reva[t[i].se.se]=i;
	}
	cout<<f(0, 1).fi<<endl;
	vector<int> ans;
	int i=0, j=1;
	while(ndp[i][j]>0){
		ans.pb(ndp[i][j]);
		i+=t[reva[ans.back()]].fi.se;
		j=reva[ans.back()]+1;
	}
	cout<<ans.size()<<endl;
	for(auto it: ans)cout<<it<<" ";
}




