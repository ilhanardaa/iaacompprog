#include <bits/stdc++.h>
#define int long long
using namespace std;

const long long big= 1000000001;

int karekok(int l, int r, int x){
    //cout<<l<<" "<<r<<endl;
    if(l+1==r){
        if(r*r<=x)return r;
        else return l;
    }
    if(l==r)return r;
    int m=(l+r)/2;
    if((m+1)*(m+1)>x) return karekok(l, m, x);
    else return karekok(m+1, r, x);


}

int32_t main(){
    int t;
    cin >> t;
    for(int q=0;q<t;q++){
        long long x,y,a,b,c=0;
        cin >> x >> y;
        int mx=min(x, big);
        a=karekok(1, mx, x);
        mx=min(y, big);
        b=karekok(1, mx, y);
        //cout<<"ab "<<a<<" "<<b<<endl;
        long long i=a*a;
            while(i<(a+1)*(a+1)){
                if(i>=x and i<(a+1)*(a+1))
                    c++;
                i+=a;
            }
        i=b*b;
        while(i<=y){
            i+=b;
            c++;
        }

        c=c+(b-a-1)*3;
        cout << c << endl;
    }
    return 0;
}
