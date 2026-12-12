#include<iostream>
#include<vector>
using namespace std;
 int main(){
     ios_base::sync_with_stdio(false);
     cin.tie(NULL);
     int t;
     cin>>t;
     while(t--){
         int n,m;
         cin>>n>>m;
         vector<int>min_enemy(n+1,n+1);
         for(int i=0;i<m;i++){
             int x;int y;
             cin>>x>>y;
             if(x>y){
                 swap(x,y);
             }
             min_enemy[x]= min(y,min_enemy[x]);
         }
         int max_b=n;
         long long cnt=0;
         for(int i=n;i>=1;i--){
             max_b= min(max_b, min_enemy[i]-1);
             cnt+= max_b - i + 1;
         }
         cout<<cnt<<endl;
     }
 }