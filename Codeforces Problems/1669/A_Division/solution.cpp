//~ #pragma GCC optimize("Ofast")
#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


map<string, int> mp[5];
int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		if(n<=1399){
			cout<<"Division 4"<<endl;
		}
		else if(n<=1599){
			cout<<"Division 3"<<endl;
		}
		else if(n<=1899){
			cout<<"Division 2"<<endl;
		}
		else
			cout<<"Division 1"<<endl;
		}
	}
