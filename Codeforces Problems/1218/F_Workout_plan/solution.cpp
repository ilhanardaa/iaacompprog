#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

int n, k, A, ans;
int w[100005], c[100005];
priority_queue<int, vector<int>, greater<int>> pq; 
int32_t main(){
	cin>>n>>k;
	for(int i=1;i<=n;i++){
		cin>>w[i];
	}
	cin>>A;
	for(int i=1;i<=n;i++){
		cin>>c[i];
	}
	for(int i=1;i<=n;i++){
		pq.push(c[i]);
		if(k>=w[i])continue;
		while(k<w[i]){
			if(pq.empty()){
				cout<<-1;
				return 0;
			}
			ans+=pq.top();
			k+=A;
			pq.pop();
		}
	}
	cout<<ans;
}


