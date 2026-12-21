#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi firsts
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

//~ typedef long long ll;
//~ typedef tuple<int, int, int> iii;

int main(){
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		cin>>n;
		int a[n+5], b[n+5];
		bool control = true;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
			if(a[i]!=b[i])control=false;
		}
		bool control2 = true;
		for(int i=1;i<=n;i++){
			if(a[i] != b[n-i+1])control2=false;
		}
		if(control || control2)cout<<"Bob"<<endl;
		else cout<<"Alice"<<endl;
	}
}

