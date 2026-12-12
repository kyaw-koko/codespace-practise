#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;

        vector<int>p(n);
        for(int i = 0;i < n ; i++){
            cin>>p[i];
        }

        vector<int>mismatches;
        for(int i = 0;i < n ; i++){
            if(p[i] != i + 1){
                mismatches.push_back(i);
            }
        }

        int m = mismatches.size();
        bool ok = true;

        for(int k = 0;k < m;k++){
            int idx = mismatches[k];
            int expIdx = mismatches[m - 1 - k];

            if(p[idx] != expIdx + 1){
                ok = false;
                break;
            }
        }
        if(ok){
            cout<<"Yes"<<endl;
        }else{
            cout<<"No"<<endl;
        }
    }
    return 0;
}
