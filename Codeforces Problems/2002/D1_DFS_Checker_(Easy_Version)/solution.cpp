//~ #pragma GCC optimize("O3,unroll-loops")
//~ #pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

//~ typedef long long ll;
//~ typedef tuple<int, int, int> iii;

int ind = 1, n, q, wrongcnt;
int a[100005], child[100005], par[100005], t[100005];
bool control[100005];
void dfs(int node){
	t[node] = ind;
	//~ cout<<node<<" "<<ind<<endl;
	ind++;
	if(node>n/2){
		child[t[node]] = -1;
		return;
	}
	par[ind] = t[node];
	child[t[node]] = ind;
	dfs(node*2);
	par[ind] = t[node];
	child[t[node]] = ind;
	dfs(node*2+1);
}
void check(int node){ //aslında index
	if(node == 0)return;
	if(child[node] == -1){
		if(control[node]){
			control[node] = false;
			wrongcnt--;
		}
	}
	else if((a[node+1] == a[node]*2 || a[node+1] == a[node]*2+1) && (a[child[node]] == a[node]*2 || a[child[node]] == a[node]*2+1)){
		if(control[node]){
			control[node] = false;
			wrongcnt--;
		}
	}
	else if(!control[node]){
		control[node] = true;
		wrongcnt++;
	}
	return;
}
int32_t main(){
	fast;
	int T;
	cin>>T;
	while(T--){
		cin>>n>>q;		
		ind = 1;
		for(int i=1;i<n;i++){
			int x;cin>>x;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		dfs(1);
		par[1] = 0;
		wrongcnt = 0;
		for(int i=1;i<=n;i++){
			//~ int temp = wrongcnt;
			control[i] = false;
			check(i);
			//~ if(wrongcnt<temp)wrongcnt = temp;
			//~ cout<<wrongcnt<<endl;
			
		}
		//~ for(int i=1;i<=n;i++){
			//~ cout<<par[i]<<" :: "<<child[i]<<" :: "<<t[i]<<endl;
		//~ }
		
		//~ cout<<wrongcnt<<" adaad"<<endl;
		while(q--){
			int l, r;
			cin>>l>>r;
			swap(a[l], a[r]);
			check(l);
			check(r);
			check(par[l]);
			check(par[r]);
			if(wrongcnt)cout<<"NO"<<endl;
			else cout<<"YES"<<endl;
		}
		
	}
}

