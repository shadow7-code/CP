#include<bits/stdc++.h>
using namespace std;
int main(){
    ios::sync_with_stdio(false);
    cin.tie(NULL);

    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++)    cin>>arr[i];
    bool dp[16][360]={false};
    dp[0][0]=true;
    for(int i=0;i<n;i++){
        for(int j=0;j<360;j++){
            if(dp[i][j]){
                int x=(j+arr[i])%360,y=(j-arr[i]+360)%360;
                dp[i+1][x]=true;
                dp[i+1][y]=true;
            }
        }
    }
    if(dp[n][0])    cout<<"YES\n";
    else            cout<<"NO\n";
    return 0;
}