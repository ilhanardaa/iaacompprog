#include<bits/stdc++.h>
#define N 100005
using namespace std;


long long int Ar[N], puanlar[N], DP[N], n;

long long int f(int ind){
	if(ind>=100001)
	return DP[ind]=0;
	
	if(DP[ind]!=-1)
	return DP[ind];
	
	long long int t1=0;
	long long int t2=0;
	t1=puanlar[ind]+f(ind+2);
	t2=f(ind+1);
	return DP[ind]=max(t1, t2);
}

int main(){
	memset(DP, -1, sizeof(DP));
	cin>>n;
	for(int i=1;i<=n;i++){
		cin>>Ar[i];
		puanlar[Ar[i]]+=Ar[i];
	}
	cout<<f(1);
	return 0;
}