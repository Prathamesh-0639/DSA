/* 
day 1 of DSA 
Date :- 01/07/2026 
Day :- Wednesday
Topic :- Recursion
Time :- 7:00 PM to 8:15 PM 
*/

#include<bits/stdc++.h>
using namespace std;

int a = 0;

void hello(){
    
    if (a==5){
        
        return;
        
    }
    
    cout << a << endl;
    
    a= a+1;
    
    hello();
    
}
int main() {
    
  hello();
  
  return 0;
  
}