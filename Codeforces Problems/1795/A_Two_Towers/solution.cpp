#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;



int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int n, m;
		cin>>n>>m;
		string a, b;
		cin>>a>>b;
		int fl= 0;
		for(int i=1;i<n;i++){
			if(a[i]==a[i-1]){
				fl++;
			}
		}
		for(int i=1;i<m;i++){
			if(b[i]==b[i-1]){
				fl++;
			}
		}
		if(fl>1)cout<<"NO"<<endl;
		else if(fl==0)cout<<"YES"<<endl;
		else if(a[n-1]!=b[m-1])cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}
