#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    vector<long long>fib(51);
    fib[1]=0,fib[2]=1;
    for(int i=3;i<=50;i++)    fib[i]=fib[i-1]+fib[i-2];

    vector<bool>prime(51,true);
    prime[1]=false,prime[2]=false,prime[3]=false;
    for(int i=3;i<=50;i++){
        for(long long j=2;j*j<=fib[i];j++){
            if(fib[i]%j==0){
                prime[i]=false;
                break;
            }
        }
    }

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        if(prime[n])    cout<<"prime\n";
        else            cout<<"not prime\n";
    }

    return 0;
}