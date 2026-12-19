#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m,res=0;
    cin>>n>>m;
    vector<vector<int>> arr(n,vector<int>(m));
    vector<int> brr(n,0);
    for(int i=0;i<n;i++)    for(int j=0;j<m;j++){
        char c;
        cin>>c;
        arr[i][j]=c-'0';
    }
    for(int j=0;j<m;j++){
        int maxi=0;
        for(int i=0;i<n;i++)    maxi=max(maxi,arr[i][j]);
        for(int i=0;i<n;i++)    if(arr[i][j]==maxi)    brr[i]++;
    }
    for(int i=0;i<n;i++)    if(brr[i]>0)    res++;
    cout<<res<<"\n";
    return 0;
}
