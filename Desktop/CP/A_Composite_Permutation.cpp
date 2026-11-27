#include <bits/stdc++.h>
using namespace std;
#define int long long
int32_t main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        int res[n];
        if (n>=4){
            res[0]=4;
            res[3]=1;
            for (int i=0;i<n;i++){
                if (i==3 || i==0) continue;
                res[i]=i+1;
            }
        }
        else {cout << -1 << "\n";continue;}
        for (int i=0;i<n;i++){
            cout << res[i] << " ";
        }
        cout << "\n"; 

    }
    return 0;
}