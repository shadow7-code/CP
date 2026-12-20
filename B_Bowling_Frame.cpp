#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        long long x,y;
        cin>>x>>y;
        int lo=0,hi=63245,res=0;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            long long a=x,b=y;
            bool flag=true;
            for(int i=mid;i>=1;i--){
                if(a>=b){
                    if(a>=i)    a-=i;
                    else{
                        flag=false;
                        break;
                    }
                }else{
                    if(b>=i)   b-=i;
                    else{
                        flag=false;
                        break;
                    }
                }
            }
            if(flag){
                res=mid;
                lo=mid+1;
            }else{
                hi=mid-1;
            }
        }
        cout<<res<<"\n";
    }
    return 0;
}