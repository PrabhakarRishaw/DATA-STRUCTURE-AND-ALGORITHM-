#include<iostream>
using namespace std;
struct Node
{
    int data;
    Node* next;

    Node(int data)
    {
        this->data=data;
        this->next=NULL;
    }
};
void CreateNode(Node* &head,Node* &Head,int data,int index,int last)
{
   
    Node* newNode=new Node(data);
    Head->next=newNode;
    Head=Head->next;
     if(index==last)
     {
        newNode->next=head;
     }
    

}
void print(Node* &Head,int n)
{
    // creating the dublicate of head node name
    Node* temp=Head;
    int i=1;
    //printing the link list
    while(temp!=NULL &&i<=n)
    {
        cout<<" [ "<<temp -> data<<" | "<<temp -> next<<" ] ";
        temp=temp->next;
        if(temp!=NULL)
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
   cout<<"enter the number of Node : ";
   cin>>n;
   int d;
   cout<<"enter the 1 node data value : ";
   cin>>d;
   Node* newNode=new Node(d);
   Node* head=newNode;//main Head
   Node* Head=newNode;
   
   for(int i=2;i<=n;i++)
   {
     int data;
     cout<<"enter the "<<i<<" node data value : ";
     cin>>data;
     CreateNode(head,Head,data,i,n);
   }
   print(Head,n);
}