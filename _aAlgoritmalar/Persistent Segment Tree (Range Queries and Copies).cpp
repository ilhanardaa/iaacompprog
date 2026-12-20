//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
#define int long long

using namespace std;

const int mod = 1e9+7;
typedef long long ll;

struct Node;
int n, q;
int a[200005];
vector<Node*> roots;
struct Node{
	Node* left;
	Node* right;
	int val;
	Node(){
		val = 0;
		left = NULL;
		right = NULL;
	}
	Node(Node* x){
		val = x->val;
		left = x->left;
		right = x->right;
	}
};
void build(Node* node, int l, int r){
	if(l==r){
		node->val = a[l];
		return;
	}
	int m = (l+r)/2;
	node->left = new Node();
	node->right = new Node();
	build(node->left, l, m);
	build(node->right, m+1, r);
	node->val = node->left->val + node->right->val;
}
void update(Node* node, int l, int r, int u, int v){
	if(u<l || u>r)return;
	if(l==r){
		node->val = v;
		return;
	}
	int m = (l+r)/2;
	if(u<=m){
		node->left = new Node(node->left);
		update(node->left, l, m, u, v);
	}
	else{
		node->right = new Node(node->right);
		update(node->right, m+1, r, u, v);
	}
	node->val = node->left->val + node->right->val;
}
int query(Node* node, int l, int r, int s, int f){
	if(l>f || r<s)return 0;
	if(l>=s && r<=f)return node->val;
	int m = (l+r)/2;
	return query(node->left, l, m, s, f) + query(node->right, m+1, r, s, f);
}
int32_t main(){
	fast;
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	roots.pb(new Node());//0 index'e bos root
	roots.pb(new Node());
	build(roots[1], 1, n);
	while(q--){
		int x;
		cin>>x;
		if(x==1){
			int k, u, v;
			cin>>k>>u>>v;
			update(roots[k], 1, n, u, v);
		}
		else if(x==2){
			int k, a, b;
			cin>>k>>a>>b;
			cout<<query(roots[k], 1, n, a, b)<<endl;
		}
		else if(x==3){
			int k;
			cin>>k;
			roots.pb(new Node(roots[k]));
		}
	}
	return 0;
}

//range queries and copies (düz persistent sorusu)


//https://www.spoj.com/problems/MKTHNUM/ için her prefix için her elemanın kaç kere geçtiğinin toplamını tutan bir segment tree kur (örneğin 1 üç kere geçiyorsa a[1] 3 olacak)

//https://dmoj.ca/problem/noi10p2 Super Piano DMOJ
