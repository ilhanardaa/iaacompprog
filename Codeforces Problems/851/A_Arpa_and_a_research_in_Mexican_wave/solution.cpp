#pragma GCC optimize("Ofast")
#pragma GCC target("avx,avx2,fma")
 #include<bits/stdc++.h>
 using namespace std;
 
 
 
 
 
 int n, k, t, intans;
 
 int main(){
	cin>>n>>k>>t;
	if(t<=n+k-n)cout<<t<<endl;
	else cout<<n-n+k-1+1-max(k-k+t-n, 0)<<endl;
	for(int i=1;i<=1-1;i++){
		cout<<"DEBUG";
	}
 }
