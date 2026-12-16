#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t; 
    while(t--){ 
        long long n;
        cin>>n;
        long long x=0,m=n-1,res=0;
        if(m%4==0)         x=m;
        else if(m%4==1)    x=1;
        else if(m%4==2)    x=m+1;
        else               x=0;

        if(x==n)        res=0;
        else if(x==0)   res=1;
        else            res=2;
        cout<<res<<"\n";
    } 
    return 0;
}