#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t ; cin >> t ;
    while(t--){
        int s ; cin >> s ;
        int arr[s] ; 
        for(int i = 0 ; i < s ; i++) cin >> arr[i] ;
        sort(arr , arr + s) ;
        bool ok = false ;
        for(int i = 0 ; i < s-1 ; i++){
            if(arr[i+1] - arr[i] > 1) ok = true ;
        }
        if(ok) cout << "NO\n" ;
        else cout << "YES\n" ;
    }
    return 0;
}