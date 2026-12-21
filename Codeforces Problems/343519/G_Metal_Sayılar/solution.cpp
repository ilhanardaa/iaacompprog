#include<bits/stdc++.h>
using namespace std;
int metal[100000];
int main(){
	int n, x=0, y=1, enbuyuk=1, sayac=0, z=0;
	cin>>n;
	for(int k=1;k<n;k++){
		metal[k]=1;
		for(int i=1;i<=k;i++){
			metal[k]*=2;
		}
		x=metal[k]/2;
		metal[k]-=1;
		metal[k]*=x;
		sayac++;
		if(metal[k]>=n/2)
		break;
	}

	for(int i=1;i<=n/2;i++){
		if(z==1){
			break;
		}
		if(n%i==0){
			y=n/i;
			for(int j=1;j<=sayac;j++){
				if(metal[j]==y){
					enbuyuk=y;
					z=1;
				}       
			}
		}
	}
	
	
	cout<<enbuyuk;
}