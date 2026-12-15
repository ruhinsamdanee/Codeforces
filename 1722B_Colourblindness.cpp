#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t ; cin >> t ;
    while(t--){
        int s ; cin >> s ;
        string n , m ; cin >> n >> m;
        bool ok = true ;
        for(int i = 0 ; i < s ; i++){
            if((n[i] == 'R' && m[i] != 'R') || (n[i] != 'R' && m[i] == 'R')){
                ok = false ;
            }
        }
        if(ok)cout << "YES\n" ;
        else cout << "NO\n" ;
 
    }
    return 0;
}