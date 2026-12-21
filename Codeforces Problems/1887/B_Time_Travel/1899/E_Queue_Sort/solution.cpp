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


map<int, int> mp;
calc(int x){
	int val=0;
	while(x%2==0)x/=2, val++;
	return val;
}
int32_t main(){	
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, mn=INT_MAX, ind=0;
		cin>>n;
		int a[n+5];
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]<mn)mn=a[i], ind=i;
		}
		bool b=true;
		for(int i=ind;i<n;i++){
			if(a[i]>a[i+1]){
				cout<<-1<<endl;
				b=false;
				break;
			}
		}
		if(b)cout<<ind-1<<endl;
		
	}	
}

