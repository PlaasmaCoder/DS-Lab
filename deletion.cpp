#include <bits/stdc++.h>
using namespace std;

int n, p;

void take_element(int a[]) {
    for (int i = 0; i < n; i++) {
        cin >> a[i];
    }
}

void delete_element(int a[]) {
    for (int i = p; i < n - 1; i++) {
        a[i] = a[i + 1];
    }
    n--;
}

void print_element(int a[]) {
    for (int i = 0; i < n; i++) {
        cout << a[i] << " ";
    }
}

int main() {
    cout << "Enter length of array: ";
    cin >> n;

    int a[n];
    cout << "Enter elements of array: " << endl;
    take_element(a);
    cout << "Enter index to delete: ";
    cin >> p;

    if (p< 0 || p>= n) {
        cout << "Invalid index!" << endl;
        return 1;
    }

    delete_element(a);

    cout << "Array after deletion:" << endl;
    print_element(a);
    cout << endl;

    return 0;
}