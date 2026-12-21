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
//~ typedef long long ll;
const int mod =998244353;



set<int> st, dif;
map<int, int> mp, mp2;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], b[n+5];
		st.clear();
		dif.clear();
		mp.clear();
		mp2.clear();
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
			mp2[a[i]]++;
			st.insert(a[i]);
		}
		sort(a+1, a+n+1);
		for(int i=2;i<=n;i++){
			dif.insert(a[i]-a[i-1]);
			mp[a[i]-a[i-1]]++;
		}
		int q;
		cin>>q;
		//~ int x, y;
		//~ cin>>x>>y;
		//~ int temp = upper_bound(a+1, a+n+1, b[x])- a;
		//~ temp--;
		//~ bool control1=true, control2=false;
		//~ if(a[temp-1] == b[x])control2=true; 
		
		while(q--){
			//~ if(!control1)cin>>x>>y;
			int x, y;
			cin>>x>>y;
			int tt= x;
			x=b[x];
			b[tt]=y;
			auto it = st.find(x);
			if(mp2[x]<2){
				if(it == st.begin()){
					auto t1= ++it;
					mp[*t1-x]--;
					if(!mp[*t1-x])dif.erase(*t1-x);
				}
				else if(next(it)==st.end()){
					auto t1 = --it;
					mp[x-*t1]--;
					if(!mp[x-*t1])dif.erase(x-*t1);
				} 
				else{
					++it;
					auto t2= it;
					it--;
					auto t1= --it;
					//~ ++it;
					mp[*t2-x]--;
					if(!mp[*t2-x])dif.erase(*t2-x);
					mp[x-*t1]--;
					if(!mp[x-*t1])dif.erase(x-*t1);
					dif.insert(*t2- *t1);
					mp[*t2-*t1]++;
				}
				mp2[x]--;
				st.erase(x);
			}
			else mp2[x]--;
			if(st.find(y)==st.end()){
				st.insert(y);
				it = st.find(y); 
				if(it==st.begin()){
					auto t1= ++it;
					dif.insert(*t1-y);
					mp[*t1-y]++;
				}
				else if(next(it)==st.end()){
					auto t1=--it;
					dif.insert(y-*t1);
					mp[y-*t1]++;
				}
				else{
					++it;
					auto t2= it;
					it--;
					auto t1= --it;
					//~ ++it;
					mp[*t2-*t1]--;
					if(!mp[*t2-*t1])dif.erase(*t2-*t1);
					dif.insert(*t2-y);
					mp[*t2-y]++;
					dif.insert(y-*t1);
					mp[y-*t1]++;
				}
				mp2[y]++;
			}
			else mp2[y]++;
			if((int)st.size()==1)cout<<*(--st.end())<<" "; 
			else cout<<*(--st.end())+*(--dif.end())<<" ";
			//~ control1= false;
			//~ control2=false;
		}
		cout<<endl;
	}
}
 
	
