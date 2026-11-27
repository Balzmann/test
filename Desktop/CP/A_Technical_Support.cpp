#include <bits/stdc++.h>
using namespace std;
#define int long long

int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        string s;
        cin>>s;
        int qct=0;
        for (int i=0;i<n;i++){
            if (s[i]=='Q') qct++;
        }
        bool found =1;
        if (n-qct>=qct){
            int used=0;
            int qctcur=0;
            for (int i=0;i<n-1;){
                if (s[i]=='Q') {  //check subarray
                    int j=i+1;
                    qctcur++;
                    while (qctcur>=0 && j<n){
                        if (s[j]=='Q') qctcur++;
                        else qctcur--;
                        j++;
                        if (qctcur < 0){qctcur = 0;}
                    }
                    if (j==n) j--;
                    i=j;
                    if (qctcur>0) {cout << "No\n";found = 0 ;break;} 
                }
            }
            if (found) cout << "Yes\n";
        }
        else cout << "No\n";
        
        




    }
    return 0;
}