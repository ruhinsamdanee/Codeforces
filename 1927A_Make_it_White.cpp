#include <bits/stdc++.h>
using namespace std;
int main() {
    int t ; cin >> t ; 
    while(t--){
        int s ; cin >> s ;
        char arr[s] ;
        for(int i = 0 ; i < s ; i++) cin >> arr[i] ;
        int i = 0 , j = s-1 ;
        int l1 , l2 ;
        for(; i < s ; i++){
            if(arr[i] == 'B'){
                l1 = i ;
                break ;
            }
        }
        for(; j >= 0 ; j--){
            if(arr[j] == 'B'){
                l2 = j ;
                break ;
            }
        }        
        cout << (l2 - l1 + 1) << endl ;
 
    }
    return 0;
}