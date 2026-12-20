#include <bits/stdc++.h>
using namespace std;
//~ #define int long long
#define fr first
#define sc second
#define pb push_back
#define endl "\n"
#define all(x) x.begin(),x.end()
#define sp << " " <<
#define MIN INT_MIN
#define MAX INT_MAX
#define LLMAX LLONG_MAX
#define LLMIN LLONG_MIN
#define N 500000
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);cout<<fixed<<setprecision(1)
typedef pair<int,int> pii;
typedef tuple<int,int,int> tiii;

struct Node;
int getSize(Node* x);
int getVal(Node* x);

struct Node{
	int x,y;
	int sz,val;
	int rev,lazy;
	int mx,mxl,mxr;
	Node *l,*r;
	Node(int X){
		sz=1;
		rev=0;
		lazy=2323;
		l=r=nullptr;
		mx=mxl=mxr=val=x=X;
		y=rand()%UINT_MAX;
	}
	void up(){
		sz=1;
		mx=mxl=mxr=val=x;
		if(l) l->push(),mxl=l->val+val;
		if(r) r->push(),mxr=r->val+val;
		
		if(l){
			mx=max(max(mx,l->mx),val+l->mxr);
			mxl=max(mxl,l->mxl);
			mxr=max(mxr,getVal(r)+val+l->mxr);
		}
		if(r){
			mx=max(max(mx,r->mx),val+r->mxl);
			mxl=max(mxl,getVal(l)+val+r->mxl);
			mxr=max(mxr,r->mxr);
		}
		if(l && r) mx=max(mx,val+l->mxr+r->mxl);
		
		if(l) sz+=l->sz,val+=l->val;	
		if(r) sz+=r->sz,val+=r->val;
		
	}
	void push(){
		if(rev){
			swap(l,r);
			swap(mxl,mxr);
			if(l) l->rev^=1;
			if(r) r->rev^=1;
			rev=0;
		}
		if(lazy!=2323){
			x=lazy;
			val=sz*lazy;
			if(lazy>0) mx=mxl=mxr=sz*lazy;
			else mx=mxl=mxr=lazy;
			
			if(l) l->lazy=lazy;
			if(r) r->lazy=lazy;
			lazy=2323;
		}
	}
};
int getSize(Node* x){
	return x?x->sz:0;
}
int getVal(Node* x){
	return x?x->val:0;
}
void clean(Node* x){
	if(!x) return;
	clean(x->l);
	clean(x->r);
	delete x;
}

Node* root;
int n,q;

inline Node* merge(Node* a,Node* b){
	if(!a || !b) return a?a:b;
	a->push();
	b->push();
	if(a->y > b->y){
		a->r=merge(a->r,b);
		a->up();
		return a;
	}
	else{
		b->l=merge(a,b->l);
		b->up();
		return b;
	}
}
inline pair<Node*,Node*> split(Node* a,int x){
	if(!a) return make_pair(nullptr,nullptr);
	a->push();
	int ind=getSize(a->l);
	pair<Node*,Node*> b;
	if(x<ind+1){
		b=split(a->l,x);
		a->l=b.sc;
		a->up();
		return make_pair(b.fr,a);
	}
	else{
		b=split(a->r,x-ind-1);
		a->r=b.fr;
		a->up();
		return make_pair(a,b.sc);
	}
}
void insert(int i,Node* x){
	pair<Node*,Node*> a=split(root,i);
	root=merge(merge(a.fr,x),a.sc);
}
void erase(int l,int r){
	pair<Node*,Node*> a=split(root,r);
	pair<Node*,Node*> b=split(a.fr,l-1);
	clean(b.sc);
	root=merge(b.fr,a.sc);
}
void update(int l,int r,int x){
	pair<Node*,Node*> a=split(root,r);
	pair<Node*,Node*> b=split(a.fr,l-1);
	b.sc->lazy=x;
	a.fr=merge(b.fr,b.sc);
	root=merge(a.fr,a.sc);
}
void reverse(int l,int r){
	pair<Node*,Node*> a=split(root,r);
	pair<Node*,Node*> b=split(a.fr,l-1);
	b.sc->rev^=1;
	a.fr=merge(b.fr,b.sc);
	root=merge(a.fr,a.sc);
}
void getSum(int l,int r){
	pair<Node*,Node*> a=split(root,r);
	pair<Node*,Node*> b=split(a.fr,l-1);
	cout << b.sc->val << endl;
	a.fr=merge(b.fr,b.sc);
	root=merge(a.fr,a.sc);
}
void solve(){
	cin >> n >> q;
	for(int i=0;i<n;i++){
		int x;
		cin >> x;
		root=merge(root,new Node(x));
	}
	while(q--){
		string t;
		cin >> t;
		if(t=="INSERT"){
			int ind,m;
			Node* tmp=nullptr;
			cin >> ind >> m;
			for(int i=0;i<m;i++){
				int x;
				cin >> x;
				tmp=merge(tmp,new Node(x));
			}
			insert(ind,tmp);
		}
		if(t=="DELETE"){
			int l,r;
			cin >> l >> r;
			erase(l,l+r-1);
		}
		if(t=="MAKE-SAME"){
			int l,r,x;
			cin >> l >> r >> x;
			update(l,l+r-1,x);
		}
		if(t=="REVERSE"){
			int l,r;
			cin >> l >> r;
			reverse(l,l+r-1);
		}
		if(t=="GET-SUM"){
			int l,r;
			cin >> l >> r;
			if(r==0) cout << 0 << endl;
			else getSum(l,l+r-1);
		}
		if(t=="MAX-SUM")
			cout << root->mx << endl;
	}
}
int32_t main(){
	fast;
	srand(time(NULL));
	int test=1;
	//~ freopen(".in","r",stdin);
	//~ freopen(".out","w",stdout);
	//~ cin >> test;
	while(test--) solve();
}
