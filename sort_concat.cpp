#include<bits/stdc++.h>
using namespace std;

 int n,m;
 int i;

void take_element(int a[]) {
    for ( i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void merge(int a1[], int a2[], int a3[])
{
    int l=0, r=0, k=0;
    while(l<n && k<m)
    {
        if(a1[l]>=a2[r])
        {
            a3[k]=a2[r];
            r++;
            k++;
        }
        else{
            a3[k]=a1[l];
            l++;
            k++;
        }
        
    }
    while(l<n)
    {
       a3[k]=a1[l];
       l++;
       k++; 
    }
    while(r<n)
    {
       a3[k]=a2[r];
       r++;
       k++; 
    }
}

void print_element(int a[])
{
    for ( i = 0; i < n+m-1; i++) {
        cout << a[i] << " ";
    }
}

int main()
{
    cout<<"enter the size of first and second array"<<endl;
    cin>>n>>m;
    int a1[n],a2[m],a3[n+m];
    cout<<"enter sorted element of first array"<<endl;
    take_element(a1);
    cout<<"enter sorted element of second array"<<endl;
    take_element(a2);
    merge(a1,a2,a3);
    cout<<"after merge :"<<endl;
    print_element(a3);



}