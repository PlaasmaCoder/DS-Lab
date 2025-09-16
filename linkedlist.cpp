#include<bits/stdc++.h>
using namespace std;

struct node
{
    int data;
    node *next;
};

void traverse()
{
    
}


int main()
{
    node *head = new node();
    node *second=new node();
    node *third=new node();

    head->data=10;
    head->next=second;

    second->data=20;
    second->next=third;

    third->data=30;
    third->next=nullptr;

}