#include <bits/stdc++.h>
using namespace std;
#define int long long



int32_t main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    int t;
    cin>>t;
    while(t--){
        int n,m,r,c;
        cin>>n>>m>>r>>c;
        vector<string> a(n);
        char b[n][m];
        for (int i=0;i<n;i++){
            string s;
            cin>>s;
            int j=0;
            while(s[j]!='\0'){
                b[i][j]=s[j];
                j++;
            }
        }
        r--;
        c--;
        int row_black=1;
        int col_black=1;
        int allwhr=1;
        int allwhc=1;
        for (int i=0;i<m;i++){
            if (b[r][i]!='W') {allwhr=0;break;}
        }
        for (int j=0;j<n;j++){
            if (b[j][c]!='W') {allwhc=0;break;}
        }
        if (allwhr==allwhc && allwhr==1) {cout << 2 << "\n";continue;}
        else if (allwhr==0 || allwhc==0) {cout << 1 << "\n";continue;}
        else if (b[r][c]=='B') cout << 0 << "\n";
        else cout << -1 << "\n";
        
    }
    return 0;
}