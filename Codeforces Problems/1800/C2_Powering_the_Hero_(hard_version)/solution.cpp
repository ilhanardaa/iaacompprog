#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

int32_t main(){
	int t;
	cin>>t;
	while(t--){
		priority_queue<int> pq;
		int n, ans=0;
		cin>>n;
		int a[n+5];
		
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i]>0){
				pq.push(a[i]);
				continue;
			}
			if(pq.empty())continue;
			ans+=pq.top();
			pq.pop();
		}
		cout<<ans<<endl;
	}
}


