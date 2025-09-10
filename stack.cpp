#include<bits/stdc++.h>
using namespace std;
#define max 5

class Stack
{
    int a[max];
    int top;

public:
    Stack()
    {
        top =  -1;
    }

    void push(int item)
    {
        if(top==max-1)
        cout<<"stack overflow!!!"<<endl;
        else 
        {
            a[++top]=item;
            cout<<item<<" is pushed"<<endl;
        }

    }

    void pop()
    {
        if(top==-1)
        cout<<"stack underflow!!!"<<endl;
        else cout<<a[top--]<<" is popped"<<endl;
    }

    void peek()
    {
        if(top==-1)
        cout<<"stack is empty"<<endl;
        else cout<<a[top]<<" is top element"<<endl;
    }

};

int main()
{
    Stack s;

    s.push(1);
    s.push(2);
    s.push(3);
    s.push(4);
    s.push(5);
    s.push(6);
    s.pop();
    s.pop();
    s.peek();

    return 0;


}




