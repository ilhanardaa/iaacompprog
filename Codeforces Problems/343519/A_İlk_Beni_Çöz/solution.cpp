#include<bits/stdc++.h>
using namespace std;

int main(){
	int X=0, n=0;
	string A;
	cin>>n;
	for(int i=0;i<n;i++){
		cin>>A;
		if(A=="X--"){
			X--;
		}
		else if(A=="--X"){
			X--;
		}
		else if(A=="X++"){
			X++;
		}
		else if(A=="++X"){
			X++;
		}
	}
	cout<<X;
	
}
