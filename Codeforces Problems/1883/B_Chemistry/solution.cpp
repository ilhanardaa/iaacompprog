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
	int t=1;
	cin>>t;
	while(t--){
		int n, k;
		cin>>n>>k;
		string s;
		cin>>s;
		int a[30]={0};
		int cnt=0;
		for(int i=0;i<n;i++)a[s[i]-'a']++;
		for(int i=0;i<26;i++){
			if(a[i]%2==1){
				cnt++;
			}
		}
		bool b=false;
		if((n-k)%2==1){
			cnt--;
			b=true;
		}
		if(k<cnt){
			cout<<"NO"<<endl;
			continue;
		}
		if(!b && k%2!=cnt%2){
			cout<<"NO"<<endl;
		}
		else cout<<"YES"<<endl;
	}
}	

