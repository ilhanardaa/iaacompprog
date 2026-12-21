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

int a[1005];
int n, k;
int test(int x){
	int cur=0;
	for(int i=1;i<=n;i++){
		int val=x;
		cur=0;
		for(int j=i;j<=n;j++){
			if(a[j]>=val){
				return true;
			}
			//~ cout<<a[j]<<" :: "<<val<<" :: "<<cur<<" :: "<<i<<endl;
			cur+=val-a[j];
			val--;
			if(cur>k)break;
		}
	}
	return false;
}
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		cin>>n>>k;
		int l=1, r=200000005;
		for(int i=1;i<=n;i++)cin>>a[i];
		while(l<=r){
			int m= (l+r)/2;
			//~ cout<<l<<" :: "<<m<<" :: "<<r<<" :: "<<test(m)<<endl;
			if(test(m)){
				l=m+1;
			}
			else r=m-1;
		}
		//~ cout<<test(6)<<" test6 "<<endl;
		//~ cout<<test(7)<<" test7 "<<endl;
		cout<<r<<endl;
	}
}

