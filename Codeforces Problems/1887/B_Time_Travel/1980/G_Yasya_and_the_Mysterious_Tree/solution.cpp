//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#pragma GCC target("popcnt,abm,mmx,avx,avx2,lzcnt,bmi,bmi2,fma,sse,sse2,sse3,sse4,sse4.1,sse4.2,tune=native")
#pragma GCC optimize("-fipa-sra,-fgcse-lm,-fgcse,inline,unroll-all-loops,no-stack-protector,O3,fast-math,Ofast")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;
//~ const int inf = 1e18;

//Yasya and the Mysterious Tree
//agac oldugu icin tek cycle olacak
//her node'un degerini hesapla
//tek ve cift icin ayri maks hesapla bu sayede y'leri yeni edgle XOR'la
//makslari hesaplamak icin trie tutabilirsin
//bite bakmak yeterli
int oddcnt, evecnt;
vector<vector<pair<int, int>>> graph;
vector<int> len, val;
map<int, int> mp;
struct Node{
	int cnt;
	Node* left = NULL; //0
	Node* right = NULL; //1
	Node(){
		cnt=0;
		left = NULL;
		right = NULL;
	}
};
void dfs(int node, int par, int l, int v){
	len[node] = l;
	val[node] = v;
	for(auto it: graph[node]){
		if(it.fi == par)continue;
		dfs(it.fi, node, l+1, v^it.se);
	}
	return;
}
void Add(Node* node, int v){
	
	for(int i=29;i>=0;i--){
		if(v & (1<<i)){
			if((*node).right != NULL){ // "." operatoru structta tanimli
				node = node->right; 
			}
			else{
				node->right = new Node(); // "->" operatoru ptr'de tanimli
				node = node->right;
			}
		}
		else{
			if(node->left != NULL){
				node = node->left; //*node = *node->left deseydim deger dogru olurdu ancak farklı adreste calisirdim
			}
			else{
				node->left = new Node(); //new Node zaten ptr donduruyor
				node = node->left;
			}
		}
		node->cnt++;
	}
}
void rimov(Node* node, int v){
	for(int i=29;i>=0;i--){
		if(v & (1<<i)){
			node = node->right;
		}
		else{
			node = node->left;
		}
		node->cnt--;
	}
}
int Query(Node* node, int v){
	int ans = 0;
	for(int i=29;i>=0;i--){
		if(v & (1<<i)){
			if(node->left != NULL && node->left->cnt){
				ans+=(1<<i);
				node = node->left;
			}
			else{
				node = node->right;
			}
		}
		else{
			if(node->right != NULL && node->right->cnt){
				ans+= (1<<i);
				node = node->right;
			}
			else{
				node = node->left;
			}
		}
	}
	return ans;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, Y = 0;
		cin>>n>>m;
		graph.assign(n+5, vector<pair<int, int>>());
		len.assign(n+5, 0);
		val.assign(n+5, 0);
		for(int i=1;i<n;i++){
			int a, b, w;
			cin>>a>>b>>w;
			graph[a].pb({b, w});
			graph[b].pb({a, w});
		}
		dfs(1, 1, 0, 0);
		Node Odd, Even;
		oddcnt = 0, evecnt= 0;
		for(int i=1;i<=n;i++){
			if(len[i]%2){
				Add(&Odd, val[i]);
				oddcnt++;
			}
			else{
				Add(&Even, val[i]);
				evecnt++;
			}
		}
		while(m--){
			char c;
			cin>>c;
			if(c=='^'){
				int a;
				cin>>a;
				Y^=a;
			}
			else{
				int a, v; //node, val
				cin>>a>>v;
				if(len[a]%2){
					rimov(&Odd, val[a]);
					oddcnt--;
					int t1 = oddcnt?Query(&Odd, v^val[a]):0;
					int t2 = evecnt?Query(&Even, v^val[a]^Y):0;
					Add(&Odd, val[a]);
					oddcnt++;
					cout<<max(t1, t2)<<" ";
				}
				else{
					rimov(&Even, val[a]);
					evecnt--;
					int t1 = oddcnt?Query(&Odd, v^val[a]^Y):0;
					int t2 = evecnt?Query(&Even, v^val[a]):0;
					Add(&Even, val[a]);
					evecnt++;	
					cout<<max(t1, t2)<<" ";
				}
				
			}
		}
		cout<<endl;
	}
}












