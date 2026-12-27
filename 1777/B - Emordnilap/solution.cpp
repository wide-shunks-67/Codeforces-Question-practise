#include<iostream>
using namespace std;
const long long MOD = 1e9 + 7;
const int MAXN = 100005;
 
long long fact[MAXN];
 
void precompute() {
    fact[0] = 1;
    for (int i = 1; i < MAXN; i++) {
        fact[i] = (fact[i - 1] * i) % MOD;
    }
}
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    precompute();
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        long long ans = fact[n];
        ans= (ans * n)%MOD;
        ans= (ans * (n-1))%MOD;
        cout<<ans<<endl;
    }
}