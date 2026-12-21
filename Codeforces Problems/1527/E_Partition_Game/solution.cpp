#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
using namespace std;

const int inf=1e9;

int n, k;
int a[35005], ST[400005], lazy[400005], dp[105][35005], last[35005];
void push(int ind){
	if(lazy[ind]==0)return;
	ST[ind]+=lazy[ind];
	lazy[ind*2]+=lazy[ind];
	lazy[ind*2+1]+=lazy[ind];
	lazy[ind]=0;
	return;
}
void init(int ind, int l, int r, int c){
	lazy[ind]=0;
	if(l==r){
		ST[ind]=dp[c][l];
		return;
	}
	int m= (l+r)/2;
	init(ind*2, l, m, c);
	init(ind*2+1, m+1, r, c);
	ST[ind]=min(ST[ind*2], ST[ind*2+1]);
}
int query(int ind, int l, int r, int s, int f){
	push(ind);
	if(l>f || r<s){
		return inf;
	}
	if(l>=s && r<=f){
		return ST[ind];
	}
	int m=(l+r)/2;
	return min(query(ind*2, l, m, s, f), query(ind*2+1, m+1, r, s, f));
}
void update(int ind, int l, int r, int s, int f, int u){
	push(ind);
	if(l>f || r<s){
		return;
	}
	if(l>=s && r<=f){
		lazy[ind]+=u;
		push(ind);
		return;
	}
	int m = (l+r)/2;
	update(ind*2, l, m, s, f, u);
	update(ind*2+1, m+1, r, s, f, u);
	ST[ind]=min(ST[ind*2], ST[ind*2+1]);
}
int32_t main(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	int sum=0;
	for(int j=1;j<=n;j++){
		if(last[a[j]]!=0){
			sum+=j-last[a[j]];
		}
		last[a[j]]=j;
		dp[1][j]=sum;
	}
	for(int i=2;i<=k;i++){
		memset(last, 0, sizeof(last));
		init(1, 1, n, i-1);
		for(int j=i;j<=n;j++){ 
			if(last[a[j]]!=0){
				update(1, 1, n, 1, last[a[j]]-1, j-last[a[j]]); 
			}
			last[a[j]]=j;
			dp[i][j] = query(1, 1, n, 1, j-1);
		} 
	} 
	cout<<dp[k][n];
}
