#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int cp=n;int ct=0;int _min=n%10;int dgt=n%10;int prev_max;
        while (cp >0){
             dgt=cp%10;
             if (min(_min,dgt)==dgt) prev_max=_min;
             _min = min(_min,dgt);
             cp/=10;
             ct++;
        }
        if (ct>2) cout << _min << "\n";
        else cout << prev_max << "\n";

    }
    return 0;
}