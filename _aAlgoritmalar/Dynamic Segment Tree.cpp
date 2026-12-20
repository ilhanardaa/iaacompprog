#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define endl "\n"
#define int long long


using namespace std;

typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
const int inf  = INT_MAX;
const int mod  = 1e9+7;
//~ const int mod2 = 999983;
typedef long long ll;

struct Node;
Node* root;

struct Node{
	Node* left;
	Node* right;
	int val;
	int lazy;
	Node(){
		left = NULL;
		right = NULL;
		val = 0;
		lazy = 0;
	}
	void push(int l, int r){
		val += (r-l+1) * lazy;
		if(left == NULL)left = new Node();
		left->lazy += lazy;
		if(right == NULL)right = new Node();
		right->lazy += lazy;
		lazy = 0;
	}
};
void update(Node* node, int l, int r, int s, int f, int v){
	node->push(l, r);
	if(l>f || r<s)return;
	if(l>=s && r<=f){
		node->lazy += v;
		node->push(l, r);
		return;
	}
	int m = (l+r)/2;
	if(node->left == NULL) node->left = new Node();
	update(node->left, l, m, s, f, v);
	if(node->right == NULL) node->right = new Node();
	update(node->right, m+1, r, s, f, v);
	node->val = node->left->val + node->right->val;
}
int query(Node* node, int l, int r, int s, int f){
	node->push(l, r); // pushladigim icin sol ve sag cocugum null olamaz
	if(l>f || r<s)return 0;
	if(l>=s && r<=f)return node->val;
	int m = (l+r)/2;
	int t1 = 0, t2 = 0;
	if(node->left != NULL)t1 = query(node->left, l, m, s, f);
	if(node->right != NULL)t2 = query(node->right, m+1, r, s, f);
	return t1+t2;
}
int32_t main(){
	//~ fast;
	root = new Node();
	int n, q;cin>>n>>q;
	for(int i=1;i<=n;i++){
		int a;cin>>a;
		update(root, 1, n, i, i, a);
	}
	while(q--){
		int x;cin>>x;
		if(x==1){
			int l, r, v;
			cin>>l>>r>>v;
			update(root, 1, n, l, r, v);
		}
		else{
			int k;
			cin>>k;
			cout<<query(root, 1, n, k, k)<<endl;
		}
	}
}














