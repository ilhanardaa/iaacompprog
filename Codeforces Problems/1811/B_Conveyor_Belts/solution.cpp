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
		int n, ans1, ans2;
		int a, b, c, d;
		cin>>n>>a>>b>>c>>d;
		int m=n/2;
		if(a<=m){
			ans1=m-a+1;
		}
		else ans1=a-m;
		if(c<=m){
			ans2=m-c+1;
		}
		else ans2=c-m;
		if(b<=m){
			ans1=max(ans1, m-b+1);
		}
		else ans1=max(ans1, b-m);
		if(d<=m){
			ans2=max(ans2, m-d+1);
		}
		else ans2=max(ans2, d-m);
		cout<<abs(ans2-ans1)<<endl;
		
	}
}




