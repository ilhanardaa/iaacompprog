#pragma GCC optimize "Ofast"
#pragma GCC target "avx,avx2,fma"
#include<bits/stdc++.h>
using namespace std;
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define pb push_back
#define fi first
#define se second
//~ #define int long long
typedef tuple<int, int, int> iii;
typedef long long ll;


int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int x, y;
		cin>>x>>y;
		if(!x && !y){
			cout<<0<<endl;
			continue;
		}
		/*if(x==3 && y==4){
			cout<<1<<endl;
			continue;
		}
		if(x==4 && y==3){
			cout<<1<<endl;
			continue;
		}*/
		float control = x*x+y*y;
		if(sqrt(control)== int(sqrt(control))){
			cout<<1<<endl;
			continue;
		}
		cout<<2<<endl;
	}
}
