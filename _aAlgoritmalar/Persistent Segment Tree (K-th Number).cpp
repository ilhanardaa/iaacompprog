//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
#define endl "\n"
//~ #define int long long

using namespace std;

const int mod = 1e9+7;
typedef long long ll;


struct Node;
int n, q, a[100005], b[100005];
vector<Node*> roots;
struct Node{
	Node* left;
	Node* right;
	int val;
	Node(){
		left = NULL;
		right = NULL;
		val = 0;
	}
	Node(Node* t){
		left = t->left;
		right = t->right;
		val = t->val;
	}
};
void update(Node* node, int l, int r, int u, int v){
	if(u<l || u>r)return;
	if(l==r){
		node->val += v;
		return;
	}
	int m = (l+r)/2;
	if(u<=m){
		if(node->left == NULL){
			node->left = new Node();
		}
		node->left = new Node(node->left);
		update(node->left, l, m, u, v);
	}
	else{
		if(node->right == NULL){
			node->right = new Node();
		}
		node->right = new Node(node->right);
		update(node->right, m+1, r, u, v);
	}
	node->val = node->left != NULL ? node->left->val : 0;
	node->val += node->right != NULL ? node->right->val : 0;
}
int query(Node* nodel, Node* noder, int l, int r, int k){
	if(l==r)return l;
	int cur = 0;
	if(nodel != NULL && nodel->left != NULL){
		cur -= nodel->left->val;
	}
	if(noder != NULL && noder->left != NULL){
		cur += noder->left->val;
	}
	int m = (l+r)/2;
	if(cur<k){
		nodel = nodel!=NULL ? nodel->right : NULL;
		noder = noder!=NULL ? noder->right : NULL;
		return query(nodel, noder, m+1, r, k-cur);
	}
	else{
		nodel = nodel!=NULL ? nodel->left : NULL;
		noder = noder!=NULL ? noder->left : NULL;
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
	roots.pb(new Node()); //1 indeks
	for(int i=1;i<=n;i++){
		roots.pb(new Node(roots.back()));
		update(roots.back(), 1, n, a[i], 1);
	}
	while(q--){
		int l, r, k;
		cin>>l>>r>>k;
		cout<<b[query(roots[l-1], roots[r], 1, n, k)]<<endl;
	}
}










