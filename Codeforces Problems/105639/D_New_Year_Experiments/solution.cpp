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


int n;
int a[200005], b[35], pw[35];
//trie var's

vector<array<int, 2>> tr;
vector<int> cnt;
inline void newnode(int node, int child){
	tr.pb({-1, -1});
	cnt.pb(0);
	tr[node][child] = tr.size()-1;
}
inline void add(int node, int x);

inline void reinitialize(){
	tr.clear();
	cnt.clear();
	tr.pb({-1, -1});
	cnt.pb({0});
	for(int i=1;i<=n;i++){
		int t=a[i];
		for(int i=29;i>=0;i--){
			//~ if(b[i] == 0);
			//~ if(b[i] == 1)t ^= (pw[i]);
			if(b[i] == 2)t |= (pw[i]);
			if(b[i] == 3)t &= t^(pw[i]);
		}
		add(0, t);
	}
}

inline void add(int node, int x){
	for(int i=29;i>=0;i--){
		int cur = (bool)(x&(pw[i]));
		if(tr[node][cur]==-1){
			newnode(node, cur);
		}
		cnt[tr[node][cur]]++;
		node = tr[node][cur];
	}
}

inline int query(int node, int k){
	int res = 0, branch = 0;
	for(int i=29;i>=0;i--){
		int bg = 1;
		if(b[i]==1)bg = 0;
		if(tr[node][bg]==-1){
			node = tr[node][bg^1];
			branch = bg^1;
		}
		else if(tr[node][bg^1]==-1){
			node = tr[node][bg];
			branch = bg;
		}
		else if(cnt[tr[node][bg^1]]>=k){
			node = tr[node][bg^1];
			branch = bg^1;
		}
		else{
			k-=cnt[tr[node][bg^1]];
			node = tr[node][bg];
			branch = bg;
		}
		//~ if(b[i] == 0)res |= (branch<<i);
		if(b[i] == 0)res |= branch ? pw[i] : 0;
		//~ else if(b[i] == 1)res |= ((branch^1)<<i);
		else if(b[i] == 1)res |= !branch ? pw[i] : 0;
		else if(b[i] == 2)res |= (pw[i]);
		else if(b[i] == 3);
	}
	return res;
}
int32_t main(){
	fast;
	int t;cin>>t;
	pw[0] = 1;
	for(int i=1;i<30;i++){
		pw[i] = pw[i-1]*2;
	}
	while(t--){
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		//~ const int birbirbirbir = (1<<30)-1; (rahmetli)
		for(int i=0;i<30;i++)b[i]=0;
		int q;cin>>q;
		reinitialize();
		while(q--){
			int x, y;
			cin>>x>>y;
			//~ b[i] 0 ise kendisi, 1 ise tersi, 2 ise kesin 1, 3 ise kesin 0
			
			if(x==1){
				bool control = false;
				for(int i=0;i<30;i++){
					if(!(y & (pw[i]))){
						if(b[i]<2)control = true;
						b[i] = 3;
					}
				}
				if(control)reinitialize();
			}
			else if(x==2){
				bool control = false;
				for(int i=0;i<30;i++){
					if(y & (pw[i])){
						if(b[i]<2)control = true;
						b[i] = 2;
					}
				}
				if(control)reinitialize();
			}
			else if(x==3){
				for(int i=0;i<30;i++){
					int temp = b[i];
					b[i]^=bool(y & (pw[i])); 
					if(temp>=2)assert(b[i]>1);							
				}
			}
			else if(x==4){
				int t = a[y];
				for(int i=30;i--;){
					if(b[i] == 0);
					if(b[i] == 1)t ^= (pw[i]);
					if(b[i] == 2)t |= (pw[i]);
					if(b[i] == 3)t &= t^(pw[i]);
				}
				cout<<t<<endl;
			}
			if(x==5){
				cout<<query(0, y)<<endl;
			}
		}
	}
}






















