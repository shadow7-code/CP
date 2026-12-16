#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,res=0,cnt=0;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==-1){
            if(cnt>0)   cnt--;
            else        res++;
        }
        else cnt+=x;
    }
    cout<<res<<"\n";

    return 0;
}