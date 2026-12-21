#include<bits/stdc++.h>
using namespace std;


int main(){
	int t;
	cin>>t;
	while(t--){
		int n, mx=0;
		string s;
		cin>>n>>s;
		for(int i=0;i<n;i++){
			mx=max(s[i]-'a'+1, mx);
		}
		cout<<mx<<endl;
	}
}
