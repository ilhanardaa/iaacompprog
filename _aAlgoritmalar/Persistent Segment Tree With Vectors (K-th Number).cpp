#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

 
using namespace std;

typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef tuple<int, int, int, int> iiii;
const int inf  = 1e9+7;
const int mod = 2019201997;
//~ const int mod2 = 999983;
typedef long long ll;

//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

//~ using namespace std;

//~ const int mod = 1e9+7;
typedef long long ll;


struct Node;
int n, q, a[100005], b[100005];
vector<int> leftt;
vector<int> rightt;
vector<int> val;
vector<int> roots;
void newnode(){
	leftt.pb(-1);
	rightt.pb(-1);
	val.pb(0);
}
void newnode(int node){
	leftt.pb(leftt[node]);
	rightt.pb(rightt[node]);
	val.pb(val[node]);
}
void update(int node, int l, int r, int u, int v){
	if(u<l || u>r)return;
	if(l==r){
		val[node] += v;
		return;
	}
	int m = (l+r)/2;
	if(u<=m){
		if(leftt[node] == -1){
			//~ node->leftt = new Node();
			newnode();
			leftt[node] = leftt.size()-1;
		}
		newnode(leftt[node]);
		leftt[node] = leftt.size()-1;
		update(leftt[node], l, m, u, v);
	}
	else{
		if(rightt[node] == -1){
			newnode();
			rightt[node] = rightt.size()-1;
		}
		newnode(rightt[node]);
		rightt[node] = rightt.size()-1;
		update(rightt[node], m+1, r, u, v);
	}
	val[node] =  leftt[node] != -1 ? val[leftt[node]] : 0;
	val[node] += rightt[node] != -1 ? val[rightt[node]] : 0;
}
int query(int nodel, int noder, int l, int r, int k){
	if(l==r)return l;
	int cur = 0;
	if(nodel != -1 && leftt[nodel] != -1){
		cur -= val[leftt[nodel]];
	}
	if(noder != -1 && leftt[noder] != -1){
		cur += val[leftt[noder]];
	}
	int m = (l+r)/2;
	if(cur<k){
		nodel = nodel!=-1 ? rightt[nodel] : -1;
		noder = noder!=-1 ? rightt[noder] : -1;
		return query(nodel, noder, m+1, r, k-cur);
	}
	else{
		nodel = nodel!=-1 ? leftt[nodel] : -1;
		noder = noder!=-1 ? leftt[noder] : -1;
		return query(nodel, noder, l, m, k);
	}
}
int32_t main(){
	//~ fast;
	cin>>n>>q;
	vector<int> v;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		v.pb(a[i]);
	}
	sort(v.begin(), v.end());
	for(int i=1;i<=n;i++){
		int temp = a[i];
		a[i] = lower_bound(v.begin(), v.end(), a[i])-v.begin()+1;
		b[a[i]] = temp;
	}
	newnode();
	roots.pb(0); //1 indeks olmasi icin bos eleman
	for(int i=1;i<=n;i++){
		newnode(roots.back());
		roots.pb(leftt.size()-1);
		update(roots.back(), 1, n, a[i], 1);
	}
	while(q--){
		int l, r, k;
		cin>>l>>r>>k;
		cout<<b[query(roots[l-1], roots[r], 1, n, k)]<<endl;
	}
}




























