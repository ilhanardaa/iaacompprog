#include<bits/stdc++.h>
using namespace std;

int main(){
	int n, sonuc, sekizler=0;
	cin>>n;
	char A[n];
	cin>>A;
	for(int i=0;i<n;i++){
		if(A[i]=='8'){
			sekizler++;
		}
	}
	if(n/11<sekizler){
		sonuc=n/11;
	}
	else
	sonuc=sekizler;
	cout<<sonuc;
}
