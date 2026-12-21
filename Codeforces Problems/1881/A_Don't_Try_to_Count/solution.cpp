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

typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;

int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, m, ans=0;
		cin>>n>>m;
		string s, t;
		cin>>s>>t;
		//~ string temp=s;
		//~ cout<<"a"<<endl;
		while((int)s.size()<(int)t.size()){
			s+=s;
			ans++;
		}
		//~ cout<<"B"<<endl;
		bool b=false;
		for(int ind=0;ind<=s.size()-t.size();ind++){
			b=true;	
			for(int j=0;j<m;j++){
				if(s[j+ind]!=t[j]){
					b=false;
				}	
			}
			if(b){
				cout<<ans<<endl;
				break;
			}
		}
		if(b)continue;
		while((int)s.size()<(int)t.size()+n){
			s+=s;
			ans++;
		}
		for(int ind=0;ind<n;ind++){
			b=true;	
			for(int j=0;j<m;j++){
				if(s[j+ind]!=t[j]){
					b=false;
				}	
			}
			if(b){
				cout<<ans<<endl;
				break;
			}
		}
		if(!b)cout<<-1<<endl;
	}
}
 
		
