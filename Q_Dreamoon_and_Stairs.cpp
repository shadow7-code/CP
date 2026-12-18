#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m;
    cin>>n>>m;
    int res=(n+1)/2;
    while(res<=n){
        if(res%m==0){
            cout<<res;
            return 0;
        }
        res++;
    }
    cout<<-1;
    return 0;
}