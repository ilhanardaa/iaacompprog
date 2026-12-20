#include <bits/stdc++.h>

using namespace std;

typedef long long lo; 

#define fi first
#define se second
#define endl "\n"
#define pb push_back
//~ #define int long long
#define fio() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL)
#define FOR for(int i=1;i<=n;i++)
#define mid ((start+end)/2)
#define ort ((bas+son)/2)
#define _ << " " <<

const lo inf = 1000000000;
const lo li = 200005;
const lo mod = 1000000007;

int n,m,a[li],k,flag,t,tree[li*4],tin[li],sub[li],dep[li],par[li],sayac,root[li];
int cev;
string s;
vector<int> v[li];

inline void update(int node,int start,int end,int ind,int val){
	if(start>end || start>ind || end<ind)return ;
	if(start==ind && end==ind){tree[node]=val;return ;}
	if(mid>=ind)update(node*2,start,mid,ind,val);
	else update(node*2+1,mid+1,end,ind,val);
	tree[node]=max(tree[node*2],tree[node*2+1]);
}

inline int query(int node,int start,int end,int l,int r){
	if(start>end || start>r || end<l)return -inf;
	if(start>=l && end<=r)return tree[node];
	return max(query(node*2,start,mid,l,r),query(node*2+1,mid+1,end,l,r));
}

inline void pre(int node,int ata){
	sub[node]=1;
	dep[node]=dep[ata]+1;
	par[node]=ata;
	for(auto go:v[node]){
		if(go==ata)continue;
		pre(go,node);
		sub[node]+=sub[go];
	}
}

inline void dfs(int node,int ata){
	int mx=0,ind=0;
	if(root[node]==0)root[node]=node;//eger yeni bir chain basladiysa root atamasi yapiyorum.
	tin[node]=++sayac;
	for(auto go:v[node]){
		if(go==ata)continue;
		if(sub[go]>mx){mx=sub[go];ind=go;}//heavy chaini tespit ediyorum.
	}
	if(ind){//leafte degilsem
		root[ind]=root[node];//heavy chainin rootu korunsun istiyorum.
		dfs(ind,node);//tin'leri ardisik olsun diye dfsde ilk oraya dallaniyorum.
	}
	for(auto go:v[node]){
		if(go==ata || go==ind)continue;
		dfs(go,node);
	}
}

inline int find(int x,int y){
	int mx=0;
	while(1){
		if(dep[x]<dep[y])swap(x,y);//x artik daha asagida.
		if(root[x]==root[y]){// ayni chain uzerindeyseler
			mx=max(mx,query(1,1,n,tin[y],tin[x]));
			break;
		}
		if(dep[root[x]]<dep[root[y]])swap(x,y);
		//rootu daha derinde olan chainde once ilerleme yapiyorum.
		mx=max(mx,query(1,1,n,tin[root[x]],tin[x]));
		//ayni chain uzerinde degilseler o zaman bulundugum chaini bastan sona gezip cevabi guncellerim
		x=par[root[x]];
		//bulundugum chainle isim kalmadigi icin chainin basinin (rootunun) bir atasina ciktim.
	}
	return mx;
}

int32_t main(void){
	fio();
	cin>>n>>t;
	FOR cin>>a[i];
	for(int i=1;i<n;i++){
		int x,y;
		cin>>x>>y;
		v[x].pb(y);
		v[y].pb(x);
	}
	pre(1,0);
	dfs(1,0);
	FOR update(1,1,n,tin[i],a[i]);
	while(t--){
		int ty,l,r;
		cin>>ty>>l>>r;
		if(ty==1){
			update(1,1,n,tin[l],r);
			continue;
		}
		cout<<find(l,r)<<" ";
	}
	return 0;
}
