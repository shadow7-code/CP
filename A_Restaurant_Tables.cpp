#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,a,b,cnt=0,res=0;
    cin>>n>>a>>b;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        if(x==1){
            if(a>0)           a--;
            else if(b>0)      b--,cnt++;
            else if(cnt>0)    cnt--;
            else              res+=1;
        }else{
            if(b>0)    b--;
            else       res+=2;
        }
    }
    cout<<res<<"\n";
    return 0;
}