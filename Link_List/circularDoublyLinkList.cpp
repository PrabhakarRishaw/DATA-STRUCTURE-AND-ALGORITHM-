#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* previous;
    Node* next;
    
    Node(int data)
    {
        this->data=data;
        this->previous=NULL;
        this->next=NULL;
    }
};
void  CreateNode(Node* &Head,Node* &head,Node* &temp,int data,int index,int last)
{
    Node* newNode=new Node(data);
    newNode->previous=head;
    head->next=newNode;
    Head->previous = newNode;
    head=newNode;
    if(index==last)
    {
        newNode->next=Head;
        Head->previous=newNode;
    }

}
void InsertAtHead(Node* &Head,int d,int* n)
{
    Node* newNode = new Node(d);
    Node* first = Head->next;

    newNode->next = first;
    newNode->previous = Head;
    first->previous = newNode;
    Head->next = newNode;

    n++;

}
void InsertAtEnd(Node* &Head,int d,int* n)
{
     //new node create
    Node* temp=new Node(d);
    // creating the dublicate of head node name
    Node* find=Head;
    //finding the last node of the link list 
    while(find->next!=Head)
    {
        find=find->next;
    }
    find->next=temp;
    temp->next=Head;
    temp->previous=find;
    int t=*n;
    t=t+1;
    *n=t;
}
void print(Node* &Head,int n)
{
      // creating the dublicate of head node name
    Node* temp=Head;
    int  i=1;
    //printing the link list
    while(i<=n)
    {
        cout<<" [ "<<temp -> previous<<" | "<<temp -> data<<" | "<<temp -> next<<" ] ";
        temp=temp->next;
        if(temp!=Head)
        {
            cout<<"--->";
        }
        i++;
    }
    cout<<endl;
}
int main()
{
    int n;
    cout<<"enter how many node you want to create :   ";
    cin>>n;
    int d;
    cout<<"enter the data part of the node 1 :  ";
    cin>>d;
    Node* Node1=new Node(d);
    Node* Head=Node1;
     Node* head=Node1;
    Node* Temp=Node1;
    for(int i=2;i<=n;i++)
    {
        int data;
        cout<<"enter the data part of the node "<<i<<" :  ";
        cin>>data;
        CreateNode(Head,head,Temp,data,i,n);
    }
    print(Head,n);
    InsertAtHead(Head,999,&n);
    cout<<endl<<"after Insert a node at Head"<<endl;;
    print(Head,n);
    cout<<endl<<"after Insert a node at Last Node"<<endl;
    InsertAtEnd(Head,1075,&n);
    print(Head,n);
}