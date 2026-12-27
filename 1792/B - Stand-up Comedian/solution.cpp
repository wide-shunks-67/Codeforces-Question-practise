#include<iostream>
using namespace std;
void solve(){
    int a1,a2,a3,a4;
    cin>>a1>>a2>>a3>>a4;
    if(a1==0){
        cout<<1<<endl;
    }
    else{
        int total= a1+a2+a3+a4;
        cout<< min(total,2*a1 + min(a2,a3)*2 + 1)<<endl;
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