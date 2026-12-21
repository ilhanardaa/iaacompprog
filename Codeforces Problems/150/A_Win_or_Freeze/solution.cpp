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
 
int n;
bool p[5000005];
void primes(){
	int N=5000000;
	p[1]=1;
	for(int i=2;i<=N;i++){
		if(p[i])continue;
		for(int j=i*2; j<=N;j+=i)p[j]=true;
	}
}
 
int32_t main(){
	fast;
	primes();	
	cin>>n;
	//~ if(!p[n]){
	      //~ cout<<1<<endl<<239<<endl;
	      //~ return 0;
	//~ }
	int cnt=0;
	int prdct =1;
	for(int i=1;i<=sqrt(n);i++){
		if(p[i])continue;
		while(n%i==0 && i<n){
			cnt++;
			n/=i;
			if(cnt<=2){
				prdct*=i;
			}
		}
	}
	if(cnt==0){
		cout<<1<<endl<<0<<endl;
	}
	else if(cnt<=1){
		cout<<2<<endl;
	}
	else cout<<1<<endl<<prdct<<endl;
}
