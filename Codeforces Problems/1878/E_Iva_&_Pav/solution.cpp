#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
//~ #define ort ((bas+son)/2)
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int n, k;
int a[200005], ST[800005];
void init(int l, int r, int ind){
	if(l==r){
		ST[ind]= a[l];
		return;
	}
	int m= (l+r)/2;
	init(l, m, ind*2);
	init(m+1, r, ind*2+1);
	ST[ind]=(ST[ind*2]&ST[ind*2+1]);
}
int query(int l, int r, int ind, int s, int f){
	if(r<s || f<l){
		return INT_MAX;
	}
	if(s<=l && r<=f){
		return ST[ind];
	}
	int m=(l+r)/2;
	return (query(l, m, ind*2, s, f) & query(m+1, r, ind*2+1, s, f));
}
int bs(int s){
	int l=s, r=n;
	while(l<=r){
		int m= (l+r)/2;
		int val=query(1, n, 1, s, m);
		if(val<k){
			r=m-1;
		}
		else{
			l=m+1;
		}
	}
	return r;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n;
		for(int i=1;i<=n;i++)cin>>a[i];
		for(int i=1;i<=4*n;i++)ST[i]=0;
		int q;
		cin>>q;
		init(1, n, 1);
		while(q--){
			int x;
			cin>>x>>k;
			if(a[x]<k)cout<<-1<<" ";
			else cout<<bs(x)<<" ";
		}
		cout<<endl;
	}
}


