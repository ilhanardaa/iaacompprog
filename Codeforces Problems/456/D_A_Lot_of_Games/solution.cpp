#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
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
typedef tuple<int, int, int, int> iiii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;

int n, k;
struct Node{
	Node *a[26];
	
};
void add(Node *node, int ind, string s){
	if(ind==(int)s.size())return;
	if(!node->a[s[ind]-'a']){
		node->a[s[ind]-'a']=new Node();
	}
	add(node->a[s[ind]-'a'], ind+1, s);
	return;
}
bool dfsW(Node *node, int d){ //true döndürürse Andrew false ise Fedor
	bool control=false;
	for(int i=0;i<26;i++){
		if(!node->a[i])continue;
		control = true;
		bool b = dfsW(node->a[i], d+1);
		if(d%2 && b){
			return true;
		}
		else if(d%2==0 && !b){
			return false;
		}
	}
	if(!control){
		return d%2^1;
	}
	else{
		if(d%2==1){
			return false;
		}
		else return true;
	}
}
bool dfsL(Node *node, int d){ //true döndürürse Andrew false ise Fedor
	bool control=false;
	for(int i=0;i<26;i++){
		if(!node->a[i])continue;
		control = true;
		bool b = dfsL(node->a[i], d+1);
		if(d%2 && b){
			return true;
		}
		else if(d%2==0 && !b){
			return false;
		}
	}
	if(!control){
		return d%2;
	}
	else{
		if(d%2==1){
			return false;
		}
		else return true;
	}
}
int32_t main(){	
	fast;
	cin>>n>>k;
	Node *root = new Node();
	for(int i=1;i<=n;i++){
		string s;
		cin>>s;
		add(root, 0, s);
	}
	bool W=dfsW(root, 1);
	bool L=dfsL(root, 1);
	if(W && L)cout<<"First"<<endl;
	else if(!W && !L)cout<<"Second"<<endl;
	else if(!W && L)cout<<"Second"<<endl;
	else if(k%2)cout<<"First"<<endl;
	else cout<<"Second"<<endl;
}

