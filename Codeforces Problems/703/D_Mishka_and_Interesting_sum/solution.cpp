//~ #pragma GCC optimize ("03,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define endl "\n"
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;


int n, m;
int a[1000001], prexor[1000001], ans[1000001], nxt[1000005], ST[4000001]; 
array<int, 3> lr[1000001];
//~ map<int, queue<int>> mp;
map<int, int> last;
inline void update(int ind, int l, int r, int u, int v){
	if(u<l || u>r)return;
	if(l==r){
		ST[ind] = v;
		return;
	}
	int m = (l+r)/2;
	update(ind*2, l, m, u, v);
	update(ind*2+1, m+1, r, u, v);
	ST[ind] = ST[ind*2]^ST[ind*2+1];
}
inline int query(int ind, int l, int r, int s, int f){
	if(l>f || r<s)return 0;
	if(l>=s && r<=f){
		return ST[ind];
	}
	int m = (l+r)/2;
	return query(ind*2, l, m, s, f) ^ query(ind*2+1, m+1, r, s, f);
}
int32_t main(){
	fast;
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		prexor[i] = prexor[i-1]^a[i];
		nxt[i] = -1;
	}
	for(int i=n;i>=1;i--){
		if(last[a[i]])nxt[i] = last[a[i]];
		last[a[i]] = i;
	}
	for(auto it: last){
		update(1, 1, n, it.se, it.fi);
	}
	cin>>m;
	for(int i=1;i<=m;i++){
		cin>>lr[i][0]>>lr[i][1];
		lr[i][2] = i;
	}	
	sort(lr+1, lr+m+1);
	int prel = 1;
	for(int i=1;i<=m;i++){
		int curl = lr[i][0];
		while(prel<curl){
			update(1, 1, n, prel, a[prel]);
			if(nxt[prel]!=-1){
				//~ cout<<i<<" :: "<<prel<<" :: "<<curl<<" :: "<<nxtind<<" :: "<<a[prel]<<endl;
				update(1, 1, n, nxt[prel], a[prel]);
			}
			prel++;
		}
		ans[lr[i][2]] = query(1, 1, n, lr[i][0], lr[i][1]) ^ (prexor[lr[i][1]]^prexor[lr[i][0]-1]);
	}
	for(int i=1;i<=m;i++)cout<<ans[i]<<endl;
}























