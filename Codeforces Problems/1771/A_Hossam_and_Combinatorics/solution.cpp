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
const int mod =998244353;


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int mx=0, mn=INT_MAX;
		int cnt1=0, cnt2=0;
		for(int i=1;i<=n;i++){
			int a;
			cin>>a;
			if(a>mx){
				mx=a;
				cnt1=1;
			}
			else if(mx==a){
				cnt1++;
			}
			if(a<mn){
				mn=a;
				cnt2=1;
			}
			else if(mn==a){
				cnt2++;
			}
		}
		if(mx==mn){
			cout<<cnt1*(cnt1-1)<<endl;
		}
		else cout<<cnt1*cnt2*2<<endl;
	}
}	

