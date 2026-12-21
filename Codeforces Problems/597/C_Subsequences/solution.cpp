#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;

int n, k;
int a[100005], FT[100005][15];

void update(int ind, int v, int x){
	for(int i=ind;i<=n;i+= i&-i){
		FT[i][x]+=v;
	}
}
int query(int f, int x){
	int sum=0;
	for(int i=f;i>=1;i-=i&-i){
		sum+=FT[i][x];
	}
	return sum;
}


int32_t main(){
	fast;
	//~ memset(dp, -1, sizeof(dp));
	cin>>n>>k;
	k++;
	for(int i=1;i<=n;i++){
		cin>>a[i];
	}
	for(int i=1;i<=n;i++){
		update(a[i], 1, 1);
		for(int j=2;j<=k;j++){
			int val=query(a[i]-1, j-1);
			update(a[i], val, j);
		}
	}
	cout<<query(n, k);
	

}



