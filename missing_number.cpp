#include <bits/stdc++.h>
using namespace std;

int n, x;

void take_element(int a[]) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}
void missing_element(int a[])  
{
    
    for( int i=0; i<n; i++)
    {
        if(a[i]!=a[i]+1){
        cout<<a[i]+1;
        }
        

    }
    
}

int main() {
    cout << "Enter length of array: ";
    cin >> n;

    int a[n]; 
    cout << "Enter elements of array: " << endl;
    take_element(a);
    missing_element(a);

    return 0;
}
  