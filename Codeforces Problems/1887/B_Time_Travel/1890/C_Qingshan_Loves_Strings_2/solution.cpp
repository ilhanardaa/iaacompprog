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

vector<int> ans;
int32_t main(){
	//~ fast;
	int t=1;
	cin>>t;
	while(t--){
		ans.clear();
		int n;
		string s;
		cin>>n;
		cin>>s;
		s="$"+s;
		int b=0, ss=0;
		for(int i=1;i<=n;i++){
			if(s[i]=='0')b++;
			else ss++;
		}
		if(ss!=b){
			cout<<-1<<endl;
			continue;
		}
		int e=0, e2=0, j=n;
		bool B= false;
		for(int i=1;i<j;){
			//~ cout<<i<<" :: "<<j<<endl;
			if(e && B==false){
				while(s[j]=='0' && e){
					e--;
					e2++;
					j--;
					//~ cout<<j<<" :: "<<i<<endl;
				}
			}
			else if(e && B==true){
				while(s[i]=='1' && e){
					e--;
					i++;
				}
			}
			if(s[i]==s[j]){
				if(s[i]=='1'){
					B=false;
					while(s[j]=='1'){
						j--;
						ans.pb(i-1+e2);
						e2++;
						e++;
					}
				}
				else if(s[i]=='0'){
					B=true;
					while(s[i]=='0'){
						i++;
						ans.pb(j+e+e2);
						e++;
					}
				}
			}
			else i++, j--;
			
		}
		
		
		cout<<ans.size()<<endl;
		for(auto it: ans)cout<<it<<" ";
		cout<<endl;
	}
}
/*
1
12
001011110100
*/
//~ 110100001011
