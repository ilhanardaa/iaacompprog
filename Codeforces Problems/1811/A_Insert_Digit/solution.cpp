#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include<bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;
typedef long long ll;
typedef tuple<int, int, int> iii;


int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n;
		string s;
		char c;
		cin>>n>>c;
		cin>>s;
		bool b=false;
		for(int i=0;i<n;i++){
			if(s[i]<c && !b){
				b=true;
				cout<<c;
			}
			cout<<s[i];
		}
		if(!b)cout<<c;
		cout<<endl;
	}
}




