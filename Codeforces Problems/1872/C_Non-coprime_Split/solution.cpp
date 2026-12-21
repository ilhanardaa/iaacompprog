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



int32_t main(){
	//~ fast;
	int t;
	cin>>t;
	while(t--){
		int l, r;
		cin>>l>>r;
		bool b=false;
		for(int i=l;i<=r;i++){
			if(b)break;
			for(int j=2;j<=sqrt(i);j++){
				if(i%j==0 && i>j){
					int x=i/j;
					cout<<j*(x-1)<<" "<<j<<endl;
					b=true;
					break;
				}
			}
		}
		if(b)continue;
		cout<<-1<<endl;
		
	}
}
