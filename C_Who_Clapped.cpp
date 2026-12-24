#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,res=0;
        cin>>n;
        vector<long long>arr(n);
        for(int i=0;i<n;i++) cin>>arr[i];
        bool flag=true;
        for(int i=0;i<n-1;i++){
            if(abs(arr[i]-arr[i+1])>1){
                flag=false;
                break;
            }
        }

        if(!flag){
            cout<<-1<<"\n";
            continue;
        }
        for(int i=0;i<n;i++){
            bool flag=true;
            if(i>0 && arr[i-1]<arr[i])      flag=false;
            if(i<n-1 && arr[i+1]<arr[i])    flag=false;
            if(flag)    res++;
        }
        cout<<res<<"\n";
    }

    return 0;
}