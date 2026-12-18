#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,b,m,sum=0,res=0;
    cin>>n>>b>>m;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x>b)    continue;
        sum+=x;
        if(sum>m)    res++,sum=0;
    }
    cout<<res<<"\n";
    return 0;
}