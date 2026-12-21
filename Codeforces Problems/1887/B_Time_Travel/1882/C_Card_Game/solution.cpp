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


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		int a[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]>0)ans+=a[i];
		}
		if(a[1]<0){
			ans+=a[1];
			if(a[2]<abs(a[1])){
				ans-=a[1];
				if(a[2]>0)ans-=a[2];
			}
		}
		cout<<ans<<endl;
	}
}


