#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    long long n,res=0,x;
    cin>>n>>x;
    for(int i=0;i<n;i++){
        char c;
        long long d;
        cin>>c>>d;
        if(c=='+') x+=d;
        else{
            if(x>=d)    x-=d;
            else        res++;
        }
    }
    cout<<x<<" "<<res<<"\n";

    return 0;
}