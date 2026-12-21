#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h>
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
//~ #define int long long
using namespace std;

typedef long long ll;
typedef tuple<int, int, int> iii;
const int mod=1e9+7;



int32_t main(){
	int t;
	cin>>t;
	while(t--){
		string s, temp;
		cin>>temp;
		s='0';
		s+=temp;
		int n=s.size();
		int rnd=n;
		int i=0;
		for(;i<n;i++){
			if(s[i]-'0'>=5){
				break;
			}
		}
		for(;i>0;){
			if(s[i]-'0'<5){
				break;
			}
			rnd=i;
			i--;
			while(s[i]=='9'){
				i--;
				rnd--;
			}
			s[i]++;
		}
		int j=1;
		for(i=rnd;i<n;i++)s[i]='0';
		if(s[0]!='0'){
			j=0;
		}
		for(;j<n;j++){
			cout<<s[j];
		}
		cout<<endl;
	}
}
