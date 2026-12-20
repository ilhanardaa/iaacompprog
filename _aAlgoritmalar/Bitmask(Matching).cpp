#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>

#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
const int mod = 1e9+7;

int n;
int a[25][25], dp[1<<21];
int f(int ind, int mask){
	if(dp[mask]!=-1)return dp[mask];
	if(ind==n)return 1;
	int t=0;
	for(int i=0;i<n;i++){
		if(mask & (1<<i))continue;
		if(!a[ind][i])continue;
		t+=f(ind+1, mask | (1<<i));
		t%=mod;
	}
	return dp[mask]=t;
}



int main(){
	memset(dp, -1, sizeof(dp));
	cin>>n;
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			cin>>a[i][j];
		}
	}
	cout<<f(0, 0);
}
