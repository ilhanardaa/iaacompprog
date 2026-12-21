#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
#define int long long
using namespace std;

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;


int pre1[200005], pre2[200005];
int32_t main(){
	fast;
	for(int i=1;i<=200000;i++)pre1[i]=pre1[i-1]+i;
	for(int i=200000;i>=1;i--)pre2[i]=pre2[i+1]+i;
	int t;
	cin>>t;
	while(t--){
		int n, k, x;
		cin>>n>>k>>x;
		if(pre1[k]>x)cout<<"NO"<<endl;
		else if(pre2[n-k+1]-pre2[n+1]<x){
			cout<<"NO"<<endl;
		}
		else cout<<"YES"<<endl;
	}
}


