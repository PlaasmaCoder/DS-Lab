#include<bits/stdc++.h>
using namespace std;

void take_element(vector<int> &a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

int Union( vector<int> &a, vector<int> &b, vector<int> &c ,int n1, int n2)
{
     int i=0, j=0, k=0;
    while(i<n1 && j<n2)
    {
        if(a[i]<b[j])
        {
           c[k]=a[i];
           i++;
           k++;
        }
        else if(a[i]>b[j])
        {
            c[k]=b[j];
            j++;
            k++;
        }
        else 
        {
            c[k]=a[i];
            k++;
            i++;
            j++;
        }
    }

    while(i<n1) 
    {
        c[k]=a[i];
        i++;
        k++;
    }

     while(j<n2) 
    {
        c[k]=b[j];
        j++;
        k++;
    }
    return k;

}

void print_element(vector<int> &c, int n)
{
    for (int i = 0; i < n; i++) {
        cout << c[i] << " ";
    }
}

int main()
{
    int n1,n2;
    cout<<"enter size of set1 and set2: "<<endl;
    cin>>n1>>n2;
    vector<int>a(n1);
    vector<int>b(n2);
    vector<int>c(n1+n2);
    cout<<"enter set1 : "<<endl;
    take_element(a,n1);
    cout<<"enter set2 :"<<endl;
    take_element(b,n2);
    int size =Union(a,b,c,n1,n2);
    cout<<"union of a and b is :" <<endl;
    print_element(c,size);


    

}