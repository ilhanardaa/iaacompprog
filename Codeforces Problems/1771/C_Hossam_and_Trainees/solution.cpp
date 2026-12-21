#pragma GCC optimize ("Ofast,unroll-loops")
//~ #pragma GCC target ("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define first fi
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long
typedef long long ll;

using namespace std;

int n;
int a[100005], p[35005];
vector<int> v;
set<int> st;
void primes(){
	for(int i=2;i<=35000;i++){
		if(p[i])continue;
		v.pb(i);
		for(int j = i*i;j<=35000;j+=i){
			p[j]=1;
		}
	}
}

int32_t main(){
	fast;
	primes();
	//~ cout<<v.size();
	int t;
	cin>>t;
	while(t--){
		st.clear();
		cin>>n;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		bool control= false;
		for(int i=1;i<=n;i++){
			for(auto it: v){
				//~ if(it>sqrt(a[i]))break;
				if(!(a[i]%it)){
					if(st.find(it)!=st.end()){
						//~ cout<<a[i]<<endl;
						control=true;
						break;
					}
					st.insert(it);
					while(!(a[i]%it))a[i]/=it;
				}
			}
			if(a[i]!=1){
				if(st.find(a[i])!=st.end()){
						control=true;
					}
					st.insert(a[i]);
			}
			if(control)break;
		}
		if(control)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
	}
}

