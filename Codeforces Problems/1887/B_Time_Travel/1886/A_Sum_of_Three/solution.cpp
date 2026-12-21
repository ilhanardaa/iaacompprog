#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
#define endl "\n"
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;


int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		int ans=0;
		cin>>n;
		//~ bool b=false;
		if(n%3==0){
			ans+=1+4;
			if(n-ans>4){
				cout<<"YES"<<endl;
				cout<<1<<" "<<4<<" "<<n-ans<<endl;
				continue;
			}
			ans=2+5;
			if(n-ans>5){
				cout<<"YES"<<endl;
				cout<<2<<" "<<4<<" "<<n-ans<<endl;
				continue;
			}
		}
		else{
			ans+=1+2;
			if(n-ans>2){
				cout<<"YES"<<endl;
				cout<<1<<" "<<2<<" "<<n-ans<<endl;
				continue;
			}
		}
		cout<<"NO"<<endl;
	}
}
