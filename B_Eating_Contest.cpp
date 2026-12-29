#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long n,m,x,y;
        cin>>n>>m>>x>>y;
        if(x==1||x==n||y==1||y==m||((n*m)-5)%2==1)    cout<<"Alice\n";
        else                                          cout<<"Bob\n";
    }

    return 0;
}