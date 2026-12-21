#include<bits/stdc++.h>
using namespace std;

int main(){
	int n, k, fark, bolum;
	cin>>n>>k;
	fark=n-k;
	if(fark>=0){
		bolum=fark/k;
		cout<<(bolum+2)*k;
	}
	else
		cout<<k;
	
}
