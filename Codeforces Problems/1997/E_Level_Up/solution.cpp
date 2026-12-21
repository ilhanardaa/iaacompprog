//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#pragma GCC target("popcnt,abm,mmx,avx,avx2,lzcnt,bmi,bmi2,fma,sse,sse2,sse3,sse4,sse4.1,sse4.2,tune=native")
#pragma GCC optimize("-fipa-sra,-fgcse-lm,-fgcse,inline,unroll-all-loops,no-stack-protector,O3,fast-math,Ofast")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

using namespace std;
const int mod = 1e9+7;
const int inf = 1e9+7;
typedef long long ll;
typedef tuple<int, int, int> iii;


vector<int> MT[800005]; 
vector<vector<int>> v;
int A[200005];
int n, q;
inline void init(int ind, int l, int r){
	if(l==r){
		MT[ind].pb(A[l]);
		MT[ind].pb(inf);
		return;
	}
	int m = (l+r)/2;
	init(ind*2, l, m);
	init(ind*2+1, m+1, r);
	int i = 0, j = 0;
	while(i<(int)MT[ind*2].size()-1 || j<(int)MT[ind*2+1].size()-1){
		if(MT[ind*2][i]<MT[ind*2+1][j]){
			MT[ind].pb(MT[ind*2][i]);
			i++;
		}
		else{
			MT[ind].pb(MT[ind*2+1][j]);
			j++;
		}
	}
	MT[ind].pb(inf);
	return;
}
//adadadsasdaddsa

int query1(int ind, int l, int r, int s, int f, int val){ //s f araliginda val'dan buyuk kac sayi var
	if(l>f || r<s){
		return 0;
	}
	if(l>=s && r<=f){
		int x = upper_bound(MT[ind].begin(), MT[ind].end(), val) - MT[ind].begin();
		x = MT[ind].size()-x+1-1-1;
		return x;
	}
	int m = (l+r)/2;
	return query1(ind*2, l, m, s, f, val) + query1(ind*2+1, m+1, r, s, f, val);
}
int query2(int ind, int l, int r, int val, int k){ //1 r araliginda val'dan buyuk k sayi olan r nedir?
	int x = upper_bound(MT[ind].begin(), MT[ind].end(), val) - MT[ind].begin();
	x = MT[ind].size()-x+1-1-1;
	int m = (l+r)/2;
	if(l==r){
		if(x==k)return r;
		else return inf;
	}
	if(x==k){
		return min(query2(ind*2, l, m, val, k), r);
	}
	if(x>k){
		int temp = upper_bound(MT[ind*2].begin(), MT[ind*2].end(), val) - MT[ind*2].begin();
		temp = MT[ind*2].size()-temp+1-1-1;
		int t1 = query2(ind*2, l, m, val, k); 
		return t1!=inf ? t1 : query2(ind*2+1, m+1, r, val, k-temp);
	}
	else{
		return inf;
	}

}
inline void solve(){
	v.assign(n+5, vector<int>());
	//~ cout<<"deez"<<endl;
	init(1, 1, n);
	for(int i=1;i<=n;i++){
		//k'nin 1'den n'e her degeri icin
		int ind = i;
		//~ cout<<"tasty"<<endl;
		v[i].pb(i);
		int cur = 1;
		while(ind<n){
			int temp = query1(1, 1, n, 1, ind, cur);
			ind = query2(1, 1, n, cur, i+temp);
			v[i].pb(ind);
			cur++;
			//~ int l = ind+1, r = n;
			//~ while(l<=r){
				//~ int m = (l+r)/2;
				//~ cout<<l<<" :: "<<m<<" :: "<<cur<<" :: "<<i<<" :: "<<query(1, 1, n, l, m, cur)<<endl;
				//~ if(query1(1, 1, n, v[i].back()+1, m, cur)<i){
					//~ l = m+1;
				//~ }
				//~ else r = m-1;
			//~ }
			//~ v[i].pb(l);
			//~ ind = l;
			//~ cur++;
		}
	}
}
int32_t main(){
	fast;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>A[i];
	}
	solve();
	while(q--){
		int a, b;
		cin>>a>>b;
		if((int)v[b].size()<=A[a]){
			cout<<"YES"<<endl;
		}
		else if(v[b][A[a]-1]>=a){
			cout<<"YES"<<endl;
		}
		else cout<<"NO"<<endl;
	}
	//~ for(int i=1;i<=n;i++){
		//~ for(auto it: v[i]){
			//~ cout<<it<<" :: ";
		//~ }
		//~ cout<<endl;
	//~ }
}









