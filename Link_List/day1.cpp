#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node *next;

    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};// Add a new node at end of the linklist
void NodeAtEnd(Node* newNode,int num)
{
    if(newNode->next==NULL)
    {
        Node* temp=new Node(num);
        newNode->next=temp;
        newNode=temp;
    }
    else
    {
        Node* start=newNode;
        while(start->next!=NULL)
        {
            start=start->next;
        }
        Node* temp=new Node(num);
        start->next=temp;
        newNode=start;

    }
}
//Add a new node after a location 
int main()
{
    int d;
    cout<<"enter the data of head Node: ";
    cin>>d;
    Node* newNode=new Node(d);
}