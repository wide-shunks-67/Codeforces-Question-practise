#include<iostream>
#include<vector>
 
using namespace std;
void solve(){
    int n;
    cin>>n;
    int low=1;
    int high=n*n;
    vector<vector<int>>grid(n,vector<int>(n));
    bool take_low=true;
    for(int i=0;i<n;i++){
        if(i%2==0){
            for(int j=0;j<n;j++){
                grid[i][j]= take_low? low++:high--;
                take_low=!take_low;
            }
        }
        else{
            for(int j=n-1;j>=0;j--){
                grid[i][j]= take_low? low++:high--;
                take_low=!take_low;
            }
        }
    }
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            cout<<grid[i][j]<<" ";
        }
        cout<<endl;
    }
}
 int main(){
     ios_base::sync_with_stdio(false);
     cin.tie(NULL);
     int t;
     cin>>t;
     while(t--){
         solve();
     }
 }