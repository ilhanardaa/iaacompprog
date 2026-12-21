#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
using namespace std;
 
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
const int mod =998244353;
 
set<int> st;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n, q, sum=0;
		cin>>n>>q;
		int a[n+5];
		st.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			sum+=a[i];
			if(a[i]==1){
				st.insert(i);
			}
		}
		while(q--){
			int op;
			cin>>op;
			if(op==1){
				int v;
				cin>>v;
				if(v>sum){
					cout<<"NO"<<endl;
					continue;
				}
				if(v%2 == (int)st.size()%2){
					cout<<"YES"<<endl;
					continue;
				}
				if(st.empty()){
					cout<<"NO"<<endl;
					continue;
				}
				auto it = st.end();
				it--;
				if(*st.begin()-1> n-*it){
					if(v<=sum-(n-*it)*2){
						cout<<"YES"<<endl;
						continue;
					}
				}
				else{
					if(v<=sum-(*st.begin()-1)*2){
						
						cout<<"YES"<<endl;
						continue;
					}
				}
				cout<<"NO"<<endl;
			}
			else if(op==2){
				int i, v;
				cin>>i>>v;
				if(a[i]==v)continue;
				if(a[i]==1){
					st.erase(i);
					sum++;
				}
				else{
					st.insert(i);
					sum--;
				}
				a[i]=v;
			}
		}
	}
	cout<<endl;
}
//~ 1
//~ 2 7
//~ 1 1
//~ 1 3
//~ 2 1 1
//~ 1 3
//~ 2 2 2
//~ 1 2
//~ 2 1 2
//~ 1 4
//~ NO
//~ NO
//~ YES
//~ YES
