#include <bits/stdc++.h>
using namespace std;
 
int main() {
    int t ,target ; cin >> t ;
    while(t--){
        int n , common; cin >> n ;
        int arr[n] ; 
        for(int i = 0 ; i < n ; i++) cin >> arr[i] ;
        common = arr[1] ;
        if(arr[0] == arr[1] || arr[0] == arr[2]) common = arr[0] ;
        for (int i = 0; i < n; ++i){
            if(arr[i] != common) target = i ;
        }
        cout << target + 1 << endl ;   
    }
    return 0;
}