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

typedef long long ll;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;

//en fazla 59
int n, q;
int a[100005], b[100005];
int32_t main(){
	fast;
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>b[i];
	while(q--){
		int k, ans=0;
		cin>>k;
		for(int i=1;i<=n;i++){
			a[i]=b[i];
		}
		for(int i=59;i>=0;i--){
			int cur=0;
			for(int j=1;j<=n;j++){
				if(((int)1<<i) & a[j]){
					continue;
				}
				cur+=((int)1<<i)-a[j];
				//~ cout<<((int)1<<i)<<" :: "<<a[j]<<" :: "<<i<<endl;
				if(cur>k)break;
			}
			//~ cout<<cur<<" :: "<<i<<endl;
			if(k>=cur){
				k-=cur;
				//~ cout<<k<<" :::: "<<i<<endl;
				ans+=((int)1<<i);
				for(int j=1;j<=n;j++){
					a[j]=max(a[j]-((int)1<<i), (int)0);
					//~ cout<<a[j]<<" aaaa "<<endl;
				}
			}
			for(int j=1;j<=n;j++){
				if(((int)1<<i) & a[j]){
					a[j]-=((int)1<<i);
				}
			}
		}
		cout<<ans<<endl;
	}
}

