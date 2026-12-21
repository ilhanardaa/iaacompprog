#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;


int a[5005], dp[5005]; //su anki mex'i tutuyor
int f(int ind, int mex){ //n'den 1'e
	if(dp[mex]!=-1)return dp[mex];
	if(ind==0){
		return mex*a[0]-mex;
	}
	int t1, t2;
	t1=f(ind-1, ind)+(a[ind]-1)*mex+ind;
	t2=f(ind-1, mex);
	return dp[mex] = min(t1, t2);
}
int32_t main(){
    //~ fast;
	int t;
	cin>>t;
	while(t--){
		int n, mex;
		cin>>n;
		mex=n;
		memset(dp, -1, sizeof(dp));
		//~ int a[n+5]={0};
		memset(a, 0, sizeof(a));
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(x>=n)continue;
			a[x]++;
		}
		for(int i=0;i<=n;i++){
			if(!a[i]){
				mex=i;
				break;
			}
		}
		if(mex==0){
			cout<<0<<endl;
			continue;
		}
		cout<<f(mex-1, mex)<<endl;
		//~ cout<<ans<<endl;
		
	}
}
