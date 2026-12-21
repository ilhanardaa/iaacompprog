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

set<int> st;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5]={0};
		st.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			st.insert(a[i]);
		}
		int ans=a[1]-1;
		//~ cout<<*st.begin()<<" asdsa "<<endl;
		int k=a[1];
		for(int i=2;i<=n;i++){
			if(a[i]<k){
				k=a[i];
			}
			if(a[i]>k){
				ans+=a[i]-k;
				k=a[i];
			}
		}
		cout<<ans<<endl;
	}
}




