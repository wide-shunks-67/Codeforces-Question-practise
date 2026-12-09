#include<iostream>
#include<vector>
#include<algorithm>
 
using namespace std;
void solve(){
    int n;
    cin>>n;
    vector<int>a(n);
    vector<int>b(n);
 
    for(int i=0;i<n;i++){
        cin>>a[i];
    }
    for(int i=0;i<n;i++){
        cin>>b[i];
    }
    int cnt=0;
    int j=0;
    for(int i=0;i<n;i++){
        if(a[j]<=b[i]){
            j++;
        }
        else{
            cnt++;
        }
    }
    cout<<cnt<<endl;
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