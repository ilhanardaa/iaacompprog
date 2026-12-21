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
	//~ typedef long long ll;
	const int mod =998244353;

	stack<char> s;
	int32_t main(){
		fast;
		int t;
		cin>>t;
		while(t--){
			string S;
			int pos, n;
			cin>>S;
			cin>>pos;
			n=S.size();
			int cur=n, N=n-1;
			if(n==1){
				cout<<S[0];
				continue;
			}
			for(int i=1;i<=n;i++){
				if(pos<=cur){
					N=i-1;
					break;
				}
				pos-=cur;
				cur--;
			}
			if(N==0){
				cout<<S[pos-1];
				continue;
			}
			bool b=false;
			//~ s.clear();
			while(!s.empty())s.pop();
			for(int i=0;i<n;i++){
				while(!s.empty() && !b){
					if(s.top()>S[i]){
						s.pop();
						N--;
						if(!N){
							b=true;
							break;
						}
						continue;
					}
					break;
				}
				s.push(S[i]);
			}
			pos=s.size()-pos;
			for(int i=1;i<=pos;i++)s.pop();
			cout<<s.top();
			
		}
	}
	 
		
