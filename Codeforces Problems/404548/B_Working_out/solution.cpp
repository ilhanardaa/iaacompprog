#include<bits/stdc++.h>
using namespace std;


long long A[1005][1005], a[1005][1005]/*sol ust*/, b[1005][1005]/*sol alt*/, c[1005][1005]/*sag ust*/, d[1005][1005]/*sag asagi*/;
int n, m;
long long ans;

int main(){
    cin>>n>>m;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cin>>A[i][j];
        }
    }
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            a[i][j]=A[i][j];
            a[i][j] += max(a[i-1][j], a[i][j-1]);

        }
    }
    for(int i=n;i>=1;i--){
        for(int j=1;j<=m;j++){
            b[i][j]=A[i][j];
            b[i][j] += max(b[i+1][j], b[i][j-1]);

        }
    }
    for(int i=1;i<=n;i++){
        for(int j=m;j>=1;j--){
            c[i][j]=A[i][j];
            c[i][j] += max(c[i-1][j], c[i][j+1]);

        }
    }
    for(int i=n;i>=1;i--){
        for(int j=m;j>=1;j--){
            d[i][j]=A[i][j];
            d[i][j] += max(d[i+1][j], d[i][j+1]);
        }
    }
    /*for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            cout<<a[i][j]<<" ";
        }
        cout<<endl;
    }*/
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            if(i==n || j==1)continue;
            if(i==1 || j==m)continue;
            long long x=0, y=0;
            x=a[i][j-1] + d[i][j+1] + b[i+1][j] + c[i-1][j];
            //x=max(x, a[i-1][j] + b[i][j-1]);
            y=a[i-1][j] + d[i+1][j] + b[i][j-1] + c[i][j+1];
            //y=max(y, c[i-1][j] + d[i][j+1]);
            x=max(x, y);
            ans=max(ans, x);
        }
    }
    cout<<ans;

}




