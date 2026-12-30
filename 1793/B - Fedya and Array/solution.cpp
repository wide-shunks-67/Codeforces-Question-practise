#include<iostream>
 
using namespace std;
using ll= long long;
void solve(){
    ll x,y;
    cin>>x>>y;
    cout<< 2*(x-y)<<endl;
    for(int i=y;i<=x;i++){
        cout<<i<<" ";
    }
    for(int i=x-1 ;i>= y+1;i--){
        cout<<i<<" ";
    }
    cout<<endl;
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