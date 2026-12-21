#include<bits/stdc++.h>
using namespace std;


int main(){
      int t;
      cin>>t;
      while(t--){
            int x, y;
            cin>>x>>y;
            int a=x/2;
            int b=y/2;
            if(x%2==1)a++;
            if(y%2==1)b++;
            cout<<a<<" "<<b<<endl;
      }
}