//soruda i.adam j.yemegi seviyorsa bu adamla bu yemek eslesebiliyor 
//kac farkli sekilde herkesi sevdigi yemekle eslestirebiliriz.
#include <bits/stdc++.h>

using namespace std;

int n,k,a[22][22],dp[(1<<21)];//2 uzeri n memory dp icin yeterli cunku ben 0 indexli tuttum ve 2^0 +2^1+2^2 + ... + 2^(n-1) = (2^n)-1 dir. 

const int mod = 1000000007;

int add(int x,int y){
	return ((x%mod)+(y%mod))%mod;//moduler toplama yapiyor bu fonksiyon.
}

int f(int sira,int mask){
	int cevv=0;	
	if(sira==n)return 1;//saglayan bir durum buldum
	if(~dp[mask])return dp[mask];//bu soruda sirayi dpnin icine koymama gerek yok cunku onemli olan herkes yemekle eslesti mi ve mask bunu bulmaya yeter.
	for(int i=0;i<n;i++){
		if(((1<<i)&mask))continue;//i.yemek daha once yendiyse
		if(a[sira][i]==0)continue;//sira daki adam i. yemegi sevmiyorsa
		cevv=add(cevv,f(sira+1,(mask|(1<<i))));//saglayan durumlari recursivic olarak topluyorum. 
	}
	return dp[mask]=cevv;
}

int main(){
	memset(dp,-1,sizeof(dp));
	scanf("%d",&n);
	for(int i=0;i<n;i++){
		for(int j=0;j<n;j++){
			scanf("%d",&a[i][j]);
		}
	}
	printf("%d\n",f(0,0));
	return 0;
}
