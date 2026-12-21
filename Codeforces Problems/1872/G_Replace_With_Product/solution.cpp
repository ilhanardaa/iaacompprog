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

vector<int> v;
int32_t main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		pair<int, int>ans={1, 1};		
		int a[n+5]={0}, pres[n+5]={0}, prem[n+5]={0}; 
		int cnt=0;
		bool b=true;
		v.clear();
		prem[0]=1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			if(a[i]!=1){
				v.pb(i);
				cnt++;
				if(a[i]>n)b=false;
				if(cnt>=60){
					b=false;
				}
			}
			pres[i]=pres[i-1]+a[i];
		}
		int N=v.size();
		if(N<=1){
			cout<<1<<" "<<1<<endl;
			continue;
		}
		if(!b){	
			cout<<v.front()<<" "<<v.back()<<endl;
			continue;
		}
		for(int i=1;i<=n;i++){
			prem[i]=prem[i-1]*a[i];
			//~ if(prem[i]>pres[n]/*pres[v.back()]-pres[v[0]-1]*/){
				//~ b=false;
				//~ break;
			//~ }
		}
		if(!b){	
			cout<<v.front()<<" "<<v.back()<<endl;
			continue;
		}
		int mx=pres[n];
		for(int i=0;i<N;i++){
			for(int j=i+1;j<N;j++){
				int temp=0;
				temp+=prem[v[j]]/prem[v[i]-1];
				temp+=pres[v[i]-1];	
				temp+=pres[n]-pres[v[j]];
				if(temp>mx){
					ans={v[i], v[j]};
				}
				mx=max(temp, mx);
				
			}
		}
		cout<<ans.fi<<" "<<ans.se<<endl;	
	}
	
}
 
