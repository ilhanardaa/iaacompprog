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
		int n, ans=1;
		cin>>n;
		int a[n+5], b[n+5];
		for(int i=1;i<=n;i++)cin>>a[i]>>b[i];
		int cur1=b[1], cur2=a[1]*b[1];
		for(int i=1;i<=n;i++){
			cur1=cur1*b[i]/__gcd(cur1, b[i]), cur2=__gcd(cur2, a[i]*b[i]);
			//~ lcm(cur1*b[i])=cur1*b[i]/__gcd(cur1*b[i]);
			if(cur2%cur1){
				ans++;
				cur1=b[i];
				cur2=a[i]*b[i];
			}
		}
		cout<<ans<<endl;
	}
}	

