#include <bits/stdc++.h>
using namespace std;
int main() {
    int t ; cin >> t ;
    while(t--){
        string n ; cin >> n ;
        string t = "";
        int cnt_0 = 0 , cnt_1 = 0 ;
        for(int i = 0 ; i < n.size() ; i++){
            if(n[i] == '0'){
                cnt_0++ ;
                t += '1' ;
            } 
            else if(n[i] == '1'){
                cnt_1++ ;
                t += '0' ;
            } 
        }
        int k = 0 ;
        for(; k < t.size() ; k++){
            if(t[k] == '1'){
                if(cnt_1 == 0) break ;
                cnt_1-- ;
            } 
            else if(t[k] == '0'){
                if(cnt_0 == 0 ) break ;
                cnt_0-- ;
            } 
        }
        cout << t.size() - k << endl ;
    }
    return 0;
}