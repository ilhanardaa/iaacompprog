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
		int n, m, k;
		cin>>n>>m>>k;
		int a = min(n, k);
		int b = min(m, k);
		cout<<a+a*(b-1)<<endl;
	}
}

