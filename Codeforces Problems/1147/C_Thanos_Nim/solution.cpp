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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;


int n, cnt;
int a[55];
int32_t main(){
	cin>>n;
	int mx=0, cnt=0;
	for(int i=1;i<=n;i++){
		int x;
		cin>>x;
		//~ if(a[i]==1)cnt++;
		a[x]++;
		//~ mx=max(mx, a[x]);
		
	}
	for(int i=1;i<=55;i++)if(a[i]){mx=a[i];break;}
	if(mx<=n/2){
		cout<<"Alice"<<endl;
	}
	else cout<<"Bob"<<endl;
}	

