#include<iostream>
#include<vector>
using namespace std;
struct Node
{
    //data part of link list
    int data;
    //next part of the link list
    Node* next;
    //creating the constructor for creating the start node
    Node(int data)
    {
        // dynamic storing the value 
       this -> data=data;
       this -> next=NULL;
    }
};
void CreateNode(Node* &Temp,int data)
{
    Node* NewNode=new Node(data);
    Temp->next=NewNode;
    Temp=Temp->next;

    
}
void InsertAtHead(Node* &Head,int d)
{
    //new node create
    Node* temp=new Node(d);
    //stroing the address of starting node to the temp next part
    temp -> next=Head;
    // changing  the head of the link list
    Head=temp; 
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
}
void InsertAtMiddle(Node* &Head,int d)
{
    //linlk list me ak hi node ho to
     if (Head == NULL)
    {
       Head = new Node(d);
        return;
    }
    Node* first = Head;
    Node* second = Head;
    while(second->next!=NULL && second->next->next != NULL)
    {
        first=first->next;
        second=second->next->next;
    }
    Node* temp = new Node(d);
    temp-> next=first->next;
    first->next=temp;
}

void print(Node* &Head)
{
    // creating the dublicate of head node name
    Node* temp=Head;
    //printing the link list
    while(temp!=NULL)
    {
        cout<<" [ "<<temp -> data<<" | "<<temp -> next<<" ] ";
        temp=temp->next;
        if(temp!=NULL)
        {
            cout<<"--->";
        }
    }
    cout<<endl;

}
Node* removeElements(Node* head, int val)
{
    Node* list = head;

    while (list->data == val)
    {
        list = list->next;
    }

    Node* ans = list;

    while (list && list->next)
    {
        if (list->next->data == val)
            list->next = list->next->next;
        else
            list = list->next;
    }

    return ans;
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
    Node* Temp=Node1;
    for(int i=2;i<=n;i++)
    {
        int data;
        cout<<"enter the data part of the node "<<i<<" :  ";
        cin>>data;
        CreateNode(Temp,data);
    }
    int val;
    cout<<"enter the value you delete"<<endl;
    cin>>val;
    Node* ans=removeElements(Head,val);
    print(ans);
    cout<<endl<<" Here the LINK LIST WITH THE NODE"<<endl;
    cout<<endl<<endl;
    print(Head);
    cout<<endl<<endl;
    //Insert the node starting node

     cout<<endl<<"after the adding node at the first "<<endl<<endl;
    InsertAtHead(Head,15);
    print(Head);


    cout<<endl<<"after the adding node at the last "<<endl<<endl;
    // Insert at the end of the Node
    InsertAtEnd(Head,20);
    print(Head);

    //middle me node insert
    cout<<endl<<"after the adding node at the middile "<<endl<<endl;
    InsertAtMiddle(Head,16);
    print(Head);

    cout<<endl<<endl;
    return 0;
}