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

int n;
string s;
set<int> st;
int32_t main(){
	//~ cin>>n;
	//~ ind=n;
	int t;
	cin>>t;
	while(t--){
		fflush(stdout);
		cin>>n;
		st.clear();
		int ind=n;
		for(int i=1;i<=n;i++){
			int x;
			cin>>x;
			if(x>ind){
				while(st.find(ind)!=st.end()){
					ind--;
				}
				ind--;
			}
			st.insert(x);
		}
		int inp;
		for(int i=1;i<=n+1;i++){
			while(st.find(ind)!=st.end()){
				ind--;
			}
			cout<<ind<<endl;
			cout.flush();
			st.insert(ind);
			cin>>inp;
			if(inp==-1){
				break;
			}
			else if(inp==-2){
				return 0;
			}
			else{
				st.erase(inp);
			}
		}
	}
}




