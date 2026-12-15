#include <bits/stdc++.h>
using namespace std;
 
int main(){
    int t ; cin >> t ;
    while(t--){
        int m ; cin >> m ;
        int arr[3] ;
        int min = INT_MAX ;
        for(int i = 0 ; i < 3 ; i++){
            cin >> arr[i] ;
            if(min > arr[i]) min = arr[i] ;
        }
        cout << m-min << endl ;
    }
}