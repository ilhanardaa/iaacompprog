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
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;

string s;
int n, m, len;
int32_t main(){
	cin>>n>>m;
	cin>>s;
	len = n;
	int ind=0, st=1;
	for(int i=1;i<n;i++){
		if(s[i]>s[ind]){
			len= st;
			break;
		}
		if(s[i]<s[ind]){
			st=i+1;
			ind=0;
		}
		else if(s[i]==s[ind]){
			ind++;
			if(i==n-1){
				len= st;
			}
		}
	}
	//~ cout<<len<<endl;
	for(int i=0;i<m;i++){
		cout<<s[i%len];
	}
	cout<<endl;
	
}	

