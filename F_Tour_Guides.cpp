#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int last=0,finish=INT_MAX,res=0;
        for(int i=1;i<=n;i++){
            int a;
            cin>>a;
            int end=max(last+a,i);
            finish=min(finish,end);
            if(i==finish){
                res++;
                last=i;
                finish=INT_MAX;
            }
        }
        cout<<res<<endl;
    }

    return 0;
}