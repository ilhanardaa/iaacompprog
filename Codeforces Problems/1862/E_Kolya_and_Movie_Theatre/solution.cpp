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



priority_queue<int, vector<int>, greater<int>> pq;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, d, ans=0, cur=0;
		cin>>n>>m>>d;
		int a[n+5];
		//~ pq.clear();
		while(!pq.empty())pq.pop();
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			if(a[i]<=0)continue;
			if(pq.size()<m){
				cur+=a[i];
				pq.push(a[i]);
			}
			else{
				int t= pq.top();
				//~ cout<<i<<" :: "<<t<<endl;
				if(a[i]>t){
					pq.pop();
					pq.push(a[i]);
					cur+=a[i]-t;
				}
			}
			//~ cout<<cur<<" :: "<<ans<<" :: "<<i<<" :: "<<pq.size()<<endl;
			ans=max(ans, cur-i*d);
			
		}
		cout<<ans<<endl;
		
	}
}
 
