#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long n,m,l1,r1,l2,r2,c=LLONG_MAX,f=LLONG_MAX;
        cin>>n>>m>>l1>>r1>>l2>>r2;
        
        if(n<=l1)             f=0;
        else if(l1+1-l2>0)    f=(n-l1-1)/(l1+1-l2)+1;
        
        if(m+l1<=l2)          c=0;
        else if(l2+1-l1>0)    c=(m+l1-l2-1)/(l2+1-l1)+1;

        if(c<f)    cout<<"Fish"<<"\n";
        else       cout<<"Cat"<<"\n";
    }
    return 0;
}