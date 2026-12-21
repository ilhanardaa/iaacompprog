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
	int t;
	cin>>t;
	while(t--){
		int n;
		string s;
		cin>>n>>s;
		int a[30]={0}, b[30]={0};
		int cnt=0;
		if(n%2==1){
			cout<<-1<<endl;
			continue;
		}
		for(int i=0;i<n/2;i++){
			if(s[i]==s[n-i-1]){
				b[s[i]-'a']++;
				cnt++;
			}
			else{
				a[s[i]-'a']++;
				a[s[n-i-1]-'a']++;
			}
		}
		int mx=0, l=0;
		for(int i=0;i<26;i++){
			mx=max(mx, b[i]);
			if(mx==b[i])l=i;
		}
		if(mx>cnt/2){
			int x=mx-(cnt-mx);
			if(a[l]<=n/2-cnt-x){
				cout<<mx<<endl;
			}
			else cout<<-1<<endl;
		}
		else if(cnt%2==0){
			cout<<cnt/2<<endl;
		}
		else{
			bool c=false;
			for(int i=0;i<26;i++){
				if(a[i]+b[i]<n){
					c=true;
					break;
				}
			}
			if(c){
				cout<<cnt/2+1<<endl;
			}
			else cout<<-1<<endl;
		}
	}
}

