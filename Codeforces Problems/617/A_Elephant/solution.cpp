#include<bits/stdc++.h>
using namespace std;
int main(){
      long long n;
      cin>>n;
      int ans=n/5;
      if(n%5)ans++;
      cout<<ans;
}