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
const int mod = 1e9+7;
//~ const int mod =998244353;


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, l, task, p, ans;
		cin>>n>>p>>l>>task;
		int num= n/7;
		if(n%7)num++;
		int temp=(2*task+l)*(num/2);
		int temp2=temp+(num%2)*(task+l);
		if(temp>=p){
			ans=p/(2*task+l);
			if(p%(2*task+l)){
				ans++;
			}
		}
		else{
			p-=temp2;
			ans=num/2+(num%2);
			if(p>0){	
				ans+=p/l;
				if(p%l)ans++;
			}
		}
		cout<<n-ans<<endl;
		
	}
}
