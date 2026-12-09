#include<iostream>
#include<vector>
#include<algorithm>
#include<cmath>
using namespace std;
 int main(){
     ios_base::sync_with_stdio(false);
     cin.tie(NULL);
     int t;
     cin>>t;
     while(t--){
         int n;
         cin>>n;
         vector<int>a(n+1);
         for(int i=1;i<n+1;i++){
             cin>>a[i];
         }
         sort(a.begin()+1,a.end());
 
         int idx= (n+1)/2;
         int cnt=1;
         for(int i= idx+1;i<n+1 ;i++){
             if(a[i]==a[idx]){
                 cnt++;
             }
             else{
                 break;
             }
         }
         cout<<cnt<<endl;
     }
 }