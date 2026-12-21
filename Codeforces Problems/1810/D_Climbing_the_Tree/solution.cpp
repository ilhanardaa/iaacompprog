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

vector<int> ans;


int32_t main(){
	int t;
	cin>>t;
	while(t--){
		int q, l=-1, r=1e18+293;
		cin>>q;
		ans.clear();
		while(q--){
			//~ cout<<"    l r"<<l<<" "<<r<<endl;
			int x;
			cin>>x;
			if(x==1){
				int a, b, n;
				cin>>a>>b>>n;
				int tl, tr;
				tl=(a-b)*(n-1)+b+1;
				if(n==1)tl=0;
				tr=(a-b)*n+b;
				if((l>tr || r<tl) && l!=-1){
					ans.pb(0);
					continue;
				}
				else{
					l=max(tl, l);
					r=min(tr, r);
				}
				ans.pb(1);
			}
			else if(x==2){
				int a, b;
				cin>>a>>b;
				if(l==-1){
					ans.pb(-1);
					continue;
				}
				int Ans=0;
				int temp=max(l-a, (ll)0);
				Ans=temp/(a-b);
				if(temp%(a-b))Ans++;
				temp=max(r-a, (ll)0);
				if(temp%(a-b)){
					temp=temp/(a-b)+1;
				}
				else temp/=(a-b);
				if(Ans!=temp){
					ans.pb(-1);
				}
				else ans.pb(Ans+1);
			}
		}
		for(auto it: ans){
			cout<<it<<" ";
		}
		cout<<endl;
	}
}
