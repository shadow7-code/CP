#include<bits/stdc++.h>
using namespace std;

int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    cin>>t;
    while(t--){
        int n,m;
        cin>>n>>m;
        vector<string> arr(n);
        vector<int> brr(n,0),order(n);
        for(int i=0;i<n;i++){
            cin>>arr[i];
            order[i]=i;
            for(int j=0;j<m;j++)    if(arr[i][j]=='#') brr[i]++;
        }
        for(int i=0;i<n;i++)    for(int j=i+1;j<n;j++)    if(brr[order[i]]>brr[order[j]])    swap(order[i],order[j]);
        bool flag=true;
        for(int i=1;i<n;i++){
            for(int j=0;j<m;j++){
                if(arr[order[i-1]][j]=='#'&&arr[order[i]][j]=='.'){
                    flag=false;
                    break;
                }
            }
            if(!flag)    break;
        }
        if(flag)    cout<<"Yes\n";
        else        cout<<"No\n";
    }
    return 0;
}