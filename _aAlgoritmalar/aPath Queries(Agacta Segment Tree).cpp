#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define int long long
using namespace std;


typedef long long ll;
int tim, n, q;
int from[200005], rfrom[200005], to[200005], A[200005], pths[200005], S[800005], lazy[800005];
vector<vector<int>> graph;
void dfs(int ind, int par, int sum){
	tim++;
	sum+=A[ind];
	from[ind]=tim;
	rfrom[tim]=ind;
	to[ind]=tim;
	pths[ind]=sum;
	for(auto it: graph[ind]){
		if(it==par)continue;
		dfs(it, ind, sum);
		to[ind]=max(to[ind], to[it]);
	}
	return;
}
void push(int ind, int l, int r){
	if(!lazy[ind])return;
	S[ind]+=(r-l+1)*lazy[ind];
	if(l!=r){
		lazy[ind*2]+=lazy[ind];
		lazy[ind*2+1]+=lazy[ind];
	}
	lazy[ind]=0;
}
void init(int ind, int l, int r){
	if(l==r){
		S[ind]=pths[rfrom[l]];
		return;
	}
	int m=(l+r)/2;
	init(ind*2, l, m);
	init(ind*2+1, m+1, r);
	S[ind]=S[ind*2]+S[ind*2+1];
}
void update(int ind, int l, int r, int s, int f, int val){
	//~ push(ind, l, r);
	if(f<l || s>r)return;
	if(s<=l && r<=f){
		//lazy[ind]+=val-S[ind];
		lazy[ind]+=val;
		push(ind, l, r);
		return;
	}
	if(l==r)return;
	int m=(l+r)/2;
	update(ind*2, l, m, s, f, val);
	update(ind*2+1, m+1, r, s, f, val);
}
int query(int ind, int l, int r, int sf){
	push(ind, l, r);
	if(sf<l || sf>r)return 0;
	if(l==r)return S[ind];
	int m=(l+r)/2;
	int t1, t2;
	t1=query(ind*2, l, m, sf);
	t2=query(ind*2+1, m+1, r, sf);
	return t1+t2;
}

int32_t main(){
	cin>>n>>q;
	graph.assign(n+1, vector<int>());
	for(int i=1;i<=n;i++)cin>>A[i];
	for(int i=1;i<n;i++){
		int a, b;
		cin>>a>>b;
		graph[a].push_back(b);
		graph[b].push_back(a);
		
	}
	dfs(1, 1, 0);
	/*cout<<endl<<"DEBUG"<<endl;
	for(int i=1;i<=n;i++){
		cout<<to[i]<<endl;
	}*/
	init(1, 1, n);
	while(q--){
		int x;
		cin>>x;
		if(x==1){
			int a, b;
			cin>>a>>b;
			int t=b;
			b=b-A[a];
			A[a]=t;
			//cout<<query(1, 1, n, from[8])<<"sekiz"<<endl;
			update(1, 1, n, from[a], to[a], b);
			
		}
		else if(x==2){
			int a;
			cin>>a;
			cout<<query(1, 1, n, from[a])<<endl;	
		}
	}
}

