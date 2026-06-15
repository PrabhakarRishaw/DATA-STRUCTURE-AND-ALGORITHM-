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
void  CreateNode(Node* &head,Node* &temp,int data)
{
    Node* newNode=new Node(data);
    newNode->previous=head;
    head->next=newNode;
    head=newNode;
}
void InsertAtHead(Node* &Head,int d)
{
    //new node create
    Node* newNode=new Node(d);
    //stroing the address of starting node to the temp next part
    newNode -> next=Head;

    Head->previous=newNode;



    // changing  the head of the link list
    Head=newNode; 
}
void InsertAtEnd(Node* &Head,int d)
{
     //new node create
    Node* temp=new Node(d);
    // creating the dublicate of head node name
    Node* find=Head;
    //finding the last node of the link list 
    while(find->next!=NULL)
    {
        find=find->next;
    }
    find->next=temp;
    temp->next=NULL;
    temp->previous=find;
}

void print(Node* &Head)
{
      // creating the dublicate of head node name
    Node* temp=Head;
    //printing the link list
    while(temp!=NULL)
    {
        cout<<" [ "<<temp -> previous<<" | "<<temp -> data<<" | "<<temp -> next<<" ] ";
        temp=temp->next;
        if(temp!=NULL)
        {
            cout<<"---->";
        }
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
        CreateNode(head,Temp,data);
    }
    print(Head);
    InsertAtHead(Head,999);
    cout<<endl<<"after Insert a node at Head"<<endl;;
    print(Head);
    cout<<endl<<"after Insert a node at Last Node"<<endl;
    InsertAtEnd(Head,1075);
    print(Head);

}