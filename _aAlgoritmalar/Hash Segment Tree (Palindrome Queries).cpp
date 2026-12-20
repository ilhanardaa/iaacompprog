#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
//~ const int mod=998244353;
const int mod=1e9+7;

int n, q;
int pw[200005], ST[800005], ST2[800005];
string s;
int fp(int x, int y){
	int p=1;
	for(;y>0;y>>=1, x=x*x%mod)if(y&1)p=x*p%mod;
	return p%mod;
}
int moddiv(int x, int y){
	return x*fp(y, mod-2)%mod;
}
void init(int l, int r, int ind){
	if(l==r){
		ST[ind]=pw[l-1]*(s[l]-'a'+1)%mod;
		ST2[ind]=pw[n-l]*(s[l]-'a'+1)%mod;
		return;
	}
	int m=(l+r)/2;
	init(l, m, ind*2);
	init(m+1, r, ind*2+1);
	ST[ind]=(ST[ind*2]+ST[ind*2+1])%mod;
	ST2[ind]=(ST2[ind*2]+ST2[ind*2+1])%mod;
}
void update(int l, int r, int ind, int u, char v){
	if(u<l || u>r){
		return;
	}
	if(l==r){
		ST[ind]=pw[l-1]*(v-'a'+1)%mod;
		ST2[ind]=pw[n-l]*(v-'a'+1)%mod;
		return;
	}
	int m=(l+r)/2;
	update(l, m, ind*2, u, v);
	update(m+1, r, ind*2+1, u, v);
	ST[ind]=(ST[ind*2]+ST[ind*2+1])%mod;
	ST2[ind]=(ST2[ind*2]+ST2[ind*2+1])%mod;
}
int query1(int l, int r, int ind, int s, int f){
	if(l>f || r<s){
		return 0;
	}
	if(l>=s && r<=f){
		return ST[ind];
	}
	int m=(l+r)/2;
	return (query1(l, m, ind*2, s, f)+query1(m+1, r, ind*2+1, s, f))%mod;
}
int query2(int l, int r, int ind, int s, int f){
	if(l>f || r<s){
		return 0;
	}
	if(l>=s && r<=f){
		return ST2[ind];
	}
	int m=(l+r)/2;
	return (query2(l, m, ind*2, s, f)+query2(m+1, r, ind*2+1, s, f))%mod;
}
int32_t main(){
	//~ fast;
	int temp=1;
	for(int i=0;i<=200000;i++){
		pw[i]=temp;
		temp=temp*37%mod;
	}
	cin>>n>>q;
	cin>>s;
	s="$"+s;
	init(1, n, 1);
	while(q--){
		int a, b;
		cin>>a>>b;
		if(a==1){
			char c;
			cin>>c;
			update(1, n, 1, b, c);	
		}
		else{
			int c;
			cin>>c;
			int A, B;
			A=query1(1, n, 1, b, (b+c)/2);
			A=moddiv(A, pw[b-1]);
			B=query2(1, n, 1, (b+c+1)/2, c);
			B=moddiv(B, pw[n-c]);
			if(A==B){
				cout<<"YES"<<endl;
			}
			else cout<<"NO"<<endl;
		}
	}
}

