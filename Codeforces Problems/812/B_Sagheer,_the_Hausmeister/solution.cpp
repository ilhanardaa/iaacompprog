#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;

int a[105][5], dp[105][5];
int n, m;

int f(int ind, int b){
	if(dp[ind][b])return dp[ind][b];
	if(ind==n){
		return a[ind][b]-1;
	}
	if(ind>n)return 0;
	int t1=0, t2=0;
	t1=f(ind+1, !b)+m-1+1;
	t2=f(ind+1, b)+a[ind][b]*2-2+1;
	return dp[ind][b]=min(t1, t2);
}

int32_t main(){
	cin>>n>>m;	
	m+=2;
	//~ !!!
	bool control=true;
	for(int i=1, N=n;i<=N;i++){
		string s;
		cin>>s;
		bool c=true;
		for(int j=0;j<m;j++){
			if(s[j]=='0')continue;
			if(c){
				c=false;
				a[N-i+1][1]=m-j;

			}
			a[N-i+1][0]=j+1;
		}
		if(c){
			a[N-i+1][0]=1;
			a[N-i+1][1]=1;
			if(control)n--;
		}
		else control=false;
	}
	//~ for(int i=1;i<=n;i++){
		//~ cout<<a[i][0]<<" DEBUG "<<a[i][1]<<endl;
	//~ }
	cout<<f(1, 0);
}



