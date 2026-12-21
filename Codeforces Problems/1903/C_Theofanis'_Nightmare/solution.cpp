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

int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n, ans=0;
		cin>>n;
		int a[n+5]={0}, pre[n+5]={0};
		for(int i=1;i<=n;i++){
			cin>>a[i];
			pre[i]=pre[i-1]+a[i];
		}
		int cur=a[1], k=1;
		for(int i=1;i<n;i++){
			if(pre[n]-pre[i]>=0){
				ans+=cur*k;
				cur=a[i+1];
				k++;
			}
			else{
				cur+=a[i+1];
			}
		}
		ans+=cur*k;
		cout<<ans<<endl;
	}
}

