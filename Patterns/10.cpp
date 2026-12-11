#include <bits/stdc++.h>
using namespace std;

void print7(int n) {
for (int i = 0; i < n; i++)
       {
     //star
     for (int j = 0; j<i+1;j++){
        cout << "*";
     }
     cout <<endl;
    }
for (int i = 0; i < n; i++)
       {
     //star
     for (int j = 1; j<n-i;j++){
        cout << "*";
     }
     //space autamatically filled up

     cout <<endl;
    }

}

int main(){
    int t;
    cin >> t;
    for (int i = 0;i<t;i++){
        int n;
        cin>>n;
        print7(n);
    }
    return 0;
}