#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);
    
    long long a,b,x,y;
    char c;
    cin>>a>>c>>b>>x>>c>>y;
    long long g1=gcd(a,x),g2=gcd(b,y);
    long long num=(a/g1)*x,den=g2;
    long long g=gcd(num,den);
    cout<<num/g<<"/"<<den/g<<"\n";
    return 0;
}