#pragma GCC optimize("O3,unroll-loops")
#pragma GCC target("avx,avx2,fma")
#include <bits/stdc++.h> 
#define fast ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
#define fi first
#define se second
#define pb push_back
#define endl "\n"
//~ #define int long long

using namespace std;
typedef pair<int, int> ii;
typedef tuple<int, int, int> iii;
typedef tuple<int, int, int, int> iiii;
typedef long long ll;
//~ const int mod =998244353;
const int mod =1e9+7;


int32_t main(){	
	fast;
	int t;
	cin>>t;
	while(t--){
		int n;
		string s;
		cin>>n>>s;
		int fr=-1, cnt=0, cnt2=0;
		int grp[n+5]={0};
		for(int i=0;i<n;i++){
			if(s[i]=='(')cnt2++;
			if(s[i]=='(' && fr==-1){
				fr=i;
			}
			else if(s[i]==')' && fr!=-1){
				cnt+=2;
				grp[fr]=1, grp[i]=1;
				while(fr<i){
					fr++;
					if(s[fr]=='(')break;
				}
				if(s[fr]!='(')fr=-1;
			}
		}
		int a=0;
		bool b=true;
		for(int i=0;i<n;i++){
			if(s[i]==')')a++;
			else if(s[i]=='(' && a)a--;
			else {b=false;break;}
			
		}
		if(cnt2!=n/2 || n%2){
			cout<<-1<<endl;
			continue;
		}
		if(cnt==n || !cnt || b){
			cout<<1<<endl;
			for(int i=0;i<n;i++){
				cout<<1<<" ";
			}
		}
		else{
			cout<<2<<endl;
			for(int i=0;i<n;i++){
				cout<<grp[i]+1<<" ";
			}
		}
		cout<<endl;
	}
}
