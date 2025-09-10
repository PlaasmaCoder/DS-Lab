#include <bits/stdc++.h>
using namespace std;

int n, x, p;

void take_element(int a[]) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void insert_element(int a[]) {
    for (int i = n+1; i > p; i--) {
        a[i] = a[i - 1];
    }
    a[p] = x;
    n++; 
}

void print_element(int a[])
{
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

int main() {
    cout << "Enter length of array: ";
    cin >> n;

    int a[n+1]; 
    cout << "Enter elements of array: " << endl;
    take_element(a);
    cout << "Enter element to insert: ";
    cin >> x;
    cout << "Enter index to insert: ";
    cin >> p;

    insert_element(a);

    cout << "Array after insertion:" << endl;
   print_element(a);
    cout << endl;

    return 0;
}
