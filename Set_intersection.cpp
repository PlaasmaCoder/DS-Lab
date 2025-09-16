#include<bits/stdc++.h>
using namespace std;

void take_element(vector<int> &a, int n) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

int intersection( vector<int> &a, vector<int> &b, vector<int> &c ,int n1, int n2)
{
     int i=0, j=0, k=0;
    while(i<n1 && j<n2)
    {
        if(a[i]==b[j])
        {
           c[k]=a[i];
           i++;
           j++;
           k++;
        }
        else if (a[i] < b[j])
        {
            i++;
        } else 
        {
            j++;
        }  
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
    vector<int>c(min(n1,n2));
    cout<<"enter set1 : "<<endl;
    take_element(a,n1);
    cout<<"enter set2 :"<<endl;
    take_element(b,n2);
    int size=intersection(a,b,c,n1,n2);
    cout<<"Intersection of a and b is :" <<endl;
    print_element(c,size);


    

}