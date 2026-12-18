#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n,m,k;
    cin>>n>>m>>k;
    vector<vector<char>> arr(n,vector<char>(m,'.'));
    while(k--){
        int r,c,rr,cc;
        char ch;
        cin>>r>>c>>rr>>cc>>ch;
        for(int i=r-1;i<rr;i++)    for(int j=c-1;j<cc;j++)    arr[i][j]=ch;
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++)    cout<<arr[i][j];
        cout<<"\n";
    }
    return 0;
}