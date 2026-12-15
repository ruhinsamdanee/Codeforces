#include <bits/stdc++.h>
using namespace std ;
 
bool check(int arr[] , int s){
    set<int> st ;
    for (int i = 0; i < s; i++)
    {
        int l = arr[i] - (i+1) ;
        if(st.count(l)) return false ;
        st.insert(l);
   
    }
    return true;
}
int main() 
{   
    /*#ifndef ONLINE_JUDGE
    freopen("input.txt" , "r" , stdin) ;
    freopen("output.txt" , "w" , stdout) ;
    freopen("error" , "w" , stderr) ;
    #endif*/
    int t ; cin >> t ;
    while(t--){
        // int k = 0 ;
        // cout <<"\ntestcase number : " << ++k ;
        // cout << endl ;
        int s ; cin >> s ;
        int arr[s] ;
        for (int i = 0; i < s; i++) cin >> arr[i] ;
        sort(arr , arr+s) ;
        // cout << "Ascending order : \n" ;
        // for(auto i:arr) cout << i << " " ; 
        // cout << endl ;
        bool ok = check(arr , s) ;
        if(ok){
            for (int i = 0; i < s; i++) cout << arr[i] << " " ;
        }
        else{
            // cout << "didn't work ? try descending order :\n" ;
            sort(arr , arr+s ,greater<int>()) ;
            // for(auto i:arr) cout << i << " " ; 
            // cout << endl ;
            ok = check(arr , s) ;
            if(ok){
                for (int i = 0; i < s; i++) cout << arr[i] << " " ;
            } 
            else{
                // cout << "No arrangment available" << endl ;
                cout << "-1" ; 
            }              
        }
        cout << endl ;
    }
 
    return 0;
}