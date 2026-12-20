//sorunun araligi bir sayiyla minleme updateleri gelen aralik maxi bulma sorusu olarak farz edin.
//ayrica sorgulari soyle dusunun bir agaciniz var bu agacta bir nodun subtreesindeki max bulma mesela ve subtreeye komple update.
#include <bits/stdc++.h>
using namespace std;

#define pb push_back
#define mid ((start+end)/2)

const int li = 500005;

int n,from[li],to[li],say,tree[li*4],lazy[li*4];
vector<int> v[li];

inline void build(int node,int start,int end){
	tree[node]=-2000000000;
	lazy[node]=2000000000;
	//bu kodda start==end durumunda veya dallanma yaptiktan sonra birlesme yapmaya ihtiyac duymuyoruz
	//cunku butun tree[node]lari =-2e9 butun lazy[node]lari da =2e9 yapiyoruz.
	if(start==end){return ;}
	build(node*2,start,mid),build(node*2+1,mid+1,end);
}

inline void push(int node,int start,int end){
	if(lazy[node]==2000000000)return ;
	tree[node]=min(tree[node*2],tree[node*2+1]);
	if(start!=end){
		lazy[node*2]=min(lazy[node*2],lazy[node]);
		lazy[node*2+1]=min(lazy[node*2+1],lazy[node]);
	}
	lazy[node]=2000000000;
}

inline void update(int node,int start,int end,int l,int r,int val){//araligi bir seyle minleme updatesine ornek
	push(node,start,end);
	if(start>end || start>r || end<l)return ;
	if(start>=l && end<=r){lazy[node]=min(lazy[node],val);push(node,start,end);return ;}
	update(node*2,start,mid,l,r,val),update(node*2+1,mid+1,end,l,r,val);
	tree[node]=max(tree[node*2],tree[node*2+1]);
}

inline int query(int node,int start,int end,int l,int r){
	if(start>end || start>r || end<l)return 0;
	push(node,start,end);
	if(start>=l && end<=r)return tree[node];
	return max(query(node*2,start,mid,l,r),query(node*2+1,mid+1,end,l,r));
}

//agacta segment tree yapabimek icin yazmamiz gereken dfs start ve to nodelar her nodun alt agacini gosteriyor
inline void dfs(int node,int ata){
	from[node]=++say;
	to[node]=say;
	for(auto go:v[node]){
		if(go==ata)continue;
		dfs(go,node);
		to[node]=max(to[node],to[go]);
	}
}
///////////////////////////////////////////////////////////////////////////////////////////////////////////////

int main(void){
	scanf("%d",&n);
	for(int i=1;i<n;i++){
		int x,y;
		scanf("%d %d",&x,&y);
		v[x].pb(y);
		v[y].pb(x);
	}
	dfs(1,0);
	int t;
	scanf("%d",&t);
	while(t--){
		int type,x;
		scanf("%d %d",&type,&x);
		if(type==1){//query
			query(1,1,n,from[x],to[x]);
		}
		else{//update
			int val;
			scanf("%d",&val);
			update(1,1,n,from[x],to[x],val);//from[x] den to[x] e cagirmamin sebebi alt agaca komple update atmam. nokta updatesi yapmak istesem from[x],from[x] yazabilirdim.
		}
	}
	return 0;
}

