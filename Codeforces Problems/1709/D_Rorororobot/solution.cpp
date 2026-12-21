#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
//#define int long long
using namespace std;

int a[200005], S[800005];
int n, m;
void init(int ind, int l, int r){
	if(l==r){
		S[ind]=a[l];
		return;
	}
	int m=(l+r)/2;
	init(ind*2, l, m);
	init(ind*2+1, m+1, r);
	S[ind]=max(S[ind*2], S[ind*2+1]);
	return;
}
int query(int ind, int l, int r, int s, int f){
	if(s>r || f<l)return 0;
	if(l>=s && r<=f)return S[ind];
	if(l==r)return 0;
	int m=(l+r)/2;
	int t1=0, t2=0;
	t1=query(ind*2, l, m, s, f);
	t2=query(ind*2+1, m+1, r, s, f);
	return max(t1, t2);
}


int32_t main(){
	ios_base::sync_with_stdio(false);
	cin.tie(NULL);
	cout.tie(NULL);
	cin>>n>>m;
	
	for(int i=1;i<=m;i++){
		cin>>a[i];
	}
	init(1, 1, m);
	int q;
	cin>>q;
	while(q--){
		int a, b, c, d, k, mx;
		cin>>a>>b>>c>>d>>k;
		mx=query(1, 1, m, min(b, d), max(b, d));
		int h = mx-((mx-a)%k)+k;
		if(mx<a)h=a;
		if(h>n){
			cout<<"NO"<<endl;
			continue;
		}
		if(abs(h-c)%k){
			cout<<"NO"<<endl;
			continue;
		}
		if(abs(d-b)%k){
			cout<<"NO"<<endl;
			continue;
		}
		cout<<"YES"<<endl;
	}
}







