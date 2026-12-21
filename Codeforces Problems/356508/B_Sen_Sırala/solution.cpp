#include<bits/stdc++.h>
using namespace std;

int n, swaps[3005][5], m, sayac=1;
long long int A[3005], t;

int main(){
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>A[i];
	}
	for(int j=0;j<n;j++){
		for(int i=j;i<n;i++){
			
			if(i==j)
				m=i;
			else
				if(A[i]<A[m]){
					m=i;
				}
		}
		
		if(m==j)
			continue;
		else{
			t=A[j];
			A[j]=A[m];
			A[m]=t;
			swaps[sayac][0]=m;
			swaps[sayac][1]=j;
			sayac++;
		}
		
	}
	cout<<sayac-1<<endl;
	for(int i=1;i<sayac;i++){
		cout<<swaps[i][0]<<" "<<swaps[i][1]<<endl;
	}
}