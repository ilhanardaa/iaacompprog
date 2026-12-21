#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;


priority_queue<ii, vector<ii>, greater<ii>> pq;
vector<bool> vis;
vector<int> dist;
iii a[200005];
int n, m, S;
int convert(string s){
	int ans=0;
	for(int i=0;i<n;i++){
		if(s[i]=='0')continue;
		ans+=1<<(n-i-1);
	}
	return ans;
}
int f(int x, int y, int z){
	for(int i=0;i<n;i++){
		if(y & 1<<i && x & 1<<i)x-=1<<i;
		if(z & 1<<i && !(x & 1<<i))x+=1<<i;
	}
	return x;
}
int32_t main(){	
	int t;
	cin>>t;
	while(t--){
		cin>>n>>m;
		string s;
		cin>>s;
		S=convert(s);
		vis.assign(1055, false);
		dist.assign(1055, -1);
		while(!pq.empty()){
			pq.pop();
		}
		for(int i=1;i<=m;i++){
			int x;
			string y, z;
			cin>>x>>y>>z;
			a[i]={x, convert(y), convert(z)};
		}
		pq.push({0, S});
		while(!pq.empty()){
			int d = pq.top().fi, cur = pq.top().se;
			pq.pop();
			if(vis[cur])continue;
			vis[cur] = true;
			dist[cur] = d;
			if(cur==0)break;
			for(int i=1;i<=m;i++){
				int x= f(cur, get<1>(a[i]), get<2>(a[i]));
				//~ cout<<x<<" :: "<<get<1>(a[i])<<" :: "<<get<2>(a[i])<<" :: "<<cur<<endl;
				if(vis[x])continue;
				
				pq.push({get<0>(a[i])+d, x});
			}
		}
		cout<<dist[0]<<endl;
	}
}	
