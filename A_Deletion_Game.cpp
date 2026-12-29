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
        vector<int> arr(n);
        for(int i=0;i<n;i++)   cin>>arr[i];
        for(int i=0;i<n;i++){
            bool flag=false;
            for(int j=0;j<i;j++){
                for(int k=j;k<i;k++){
                    if(arr[j]+arr[k]==arr[i]){
                        flag=true;
                        break;
                    }
                }
            }
            if(flag)    res++;
        }
        cout<<res<<"\n";
    }

    return 0;
}