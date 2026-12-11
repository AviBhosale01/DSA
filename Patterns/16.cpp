#include <bits/stdc++.h>
using namespace std;


void print16(int n){
   for(int i=0;i<n;i++){
          
          // Defining character for each row.
          char ch = 'A'+i;
          for(int j=0;j<=i;j++){
              
              // same char is to be printed i times in that row.
              cout<<ch<<" ";
              
          }
         
          cout<<endl;
          
      }
}
int main(){
    int t;
    cin>> t;
    for (int i = 0;i<t;i++){
        int n;



        
        cin>>n;
        print16(n);
    }
    return 0;
}