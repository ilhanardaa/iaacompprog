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



int32_t main(){	
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, q;
		cin>>n>>q;
		int d[q+5];
		d[0]=-1;
		for(int i=1;i<=q;i++){
			cin>>d[i];
		}
		for(int i=1;i<n;i++){
			cout<<i<<" "<<i+1<<endl;
		}
		int last=n-1;
		for(int i=1;i<=q;i++){
			if(d[i]==d[i-1]){
				cout<<"-1 -1 -1"<<endl;
				continue;
			}
			cout<<n<<" "<<last<<" "<<n-d[i]<<endl;
			last=n-d[i];
			
		}
	}	
}

