#include<bits/stdc++.h>
using namespace std;


int a, b, c, n, m[100005];
int main(){
    cin>>n;
    for(int i=1;i<=n;i++){
        cin>>m[i];
    }
    for(int i=1;i<=n;i++){
        if(m[i]==25){
            a++;
            continue;
        }
        if(m[i]==50){
            b++;
            if(a){
                a--;
                continue;
            }
            else{
                cout<<"NO";
                return 0;
            }
        }
        if(b && a){
            b--;a--;
            continue;
        }
        if(a>=3){
            a-=3;
            continue;
        }
        cout<<"NO";
        return 0;
    }
    cout<<"YES";
}

 		  	 	 	  			 	 	 			 		  		