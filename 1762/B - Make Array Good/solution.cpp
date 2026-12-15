#include<iostream>
#include<vector>
#include<cmath>
 
using namespace std;
long long nearest_pow_of_2(long long x){
    long long p = 1;
    while (p < x) {
        p *= 2;
    }
    return p;
}
 int main(){
     ios_base::sync_with_stdio(false);
     cin.tie(NULL);
    int t;
     cin>>t;
     while(t--){
          int n;
         cin>>n;
         vector<long long>arr(n);
         for(int i=0;i<n;i++){
              cin>>arr[i];
         }
         cout<<n<<endl;
         for(int i=0;i<n;i++){
             cout<<i + 1<<" "<<nearest_pow_of_2(arr[i]) - arr[i]<<endl;
         }
         
     }
 }