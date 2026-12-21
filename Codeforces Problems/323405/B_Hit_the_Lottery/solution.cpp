#include<bits/stdc++.h>
using namespace std;



int main(){
int n, sayac=0;
cin>>n;
while (n>0){
	if(n-100>=0){
		n-=100;
		sayac++;
	}
	else if(n-20>=0){
		n-=20;
		sayac++;
	}
	else if(n-10>=0){
		n-=10;
		sayac++;
	}
	else if(n-5>=0){
		n-=5;
		sayac++;
	}
	else{
		n--;
		sayac++;
	}	
}	
cout<<sayac;
	
	
	
	
}
