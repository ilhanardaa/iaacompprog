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

int p[1000005];
map<int, int> mp2;
void primes(){
	p[1]=1;
	for(int i=2;i<=1000000;i++){
		if(p[i])continue;
		for(int j=i*2;j<=1000000;j+=i){
			p[j]=1;
		}
	}
}
int32_t main(){
	fast;
	primes();
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5];
		bool b=true;
		//~ mp1.clear();
		mp2.clear();
		//~ cin>>a[1];
		//~ for(int i=1;i<=sqrt(a[1]);i++){
			//~ if(p[i])continue;
			//~ while(a[1]%i==0){
				//~ mp2[i]++;
				//~ a[1]/=i;
			//~ }
			//~ mp2[a[1]]++;
		//~ }
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			//~ for(auto it: mp1){
				//~ cout<<i<<" :: "<<it.fi<<" :: "<<it.se<<endl;
				//~ if(abs(mp1[it.fi]-it.se)%2){
					//~ b=false;
					//~ break;
				//~ }
			//~ }
			//~ for(auto it: mp2){
				//~ if(abs(mp1[it.fi]-it.se)%2){
					//~ b=false;
					//~ break;
				//~ }
			//~ }
			//~ swap(mp1, mp2);
			//~ mp2.clear();
			//~ if(!b)break;
			//~ int temp=a[i];
			for(int j=2;j<=sqrt(a[i]);j++){
				if(p[j])continue;
				while(a[i]%j==0){
					mp2[j]++;
					a[i]/=j;
				}
			}
			mp2[a[i]]++;
		}
		for(auto it: mp2){
			if(it.fi==1)continue;
			if(it.se % n){
				//~ cout<<it.fi<<" :: "<<it.se<<endl;
				b=false;
				break;
			}
		}
		if(!b)cout<<"NO"<<endl;
		else cout<<"YES"<<endl;	
	}
}
 
		
