#include<bits/stdc++.h>
using namespace std;

 int n,x;
 int i;

void take_element(int a[]) {
    for ( i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void incert(int a[])
{
    for( i=n-1; i>=0; i--)
    {
        if(a[i]>x)
        a[i+1]=a[i];
        else break;

    }
    a[i+1]=x;
    n++;
}

void print_element(int a[])
{
    for ( i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

int main()
{
    cout<<"enter size of array"<<endl;
    cin>>n;
    int a[n];
    cout<<"enter sorted element"<<endl;
    take_element(a);
    cout<<"Enter element to incert"<<endl;
    cin>>x;
    incert(a);
    cout<<"after insrtion"<<endl;
    print_element(a);


}
