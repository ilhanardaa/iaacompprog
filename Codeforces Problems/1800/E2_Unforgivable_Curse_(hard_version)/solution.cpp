#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fi first
#define se second
#define pb push_back
//#define int long long
using namespace std;


int main(){
	int t;
	cin>>t;
	while(t--){
		int n, k;
		string s, t;
		cin>>n>>k;
		cin>>s>>t;	
		/*if(k>=n){
			cout<<"NO"<<endl;
			continue;
		}*/
		int a[26]={0}, b[26]={0};
		for(int i=0;i<n;i++){
			a[s[i]-'a']++;
			b[t[i]-'a']++;
		}
		bool bo=false;
		for(int i=0;i<26;i++){
			if(a[i]!=b[i]){
				bo=true;
				break;
			}
		}
		if(bo){
			cout<<"NO"<<endl;
			continue;
		}
		int l=n-k+1, r=k;
		if(l>r){
			cout<<"YES"<<endl;
			continue;
		}
		bool c=true;
		for(int i=max(l-1, 0);i<=min(n-1, r-1);i++){
			if(s[i]!=t[i]){
				c=false;
				break;
			}
		}
		if(c)cout<<"YES"<<endl;
		else cout<<"NO"<<endl;
		
	}
}







