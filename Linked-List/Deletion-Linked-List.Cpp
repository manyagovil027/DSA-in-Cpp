#include <iostream>
using namespace std;
class Node
{  
    public:
    int data;
    Node *next;
    Node(int value)
    {
        data=value;
        next=NULL;
    }
};
// deletion of first node;
// int main()
// {
//     Node *head;
//     head=NULL;
//     int arr[5]={2,4,6,8,10};
//     for(int i=0;i<5;i++)
//     {
//         if(head==NULL)
//         {
//             head=new Node(arr[i]);
//         }
//         else{
//             Node *temp;
//             temp=new Node(arr[i]);
//             temp->next=head;
//             head=temp;
//         }
//     }
//     Node *temp;
//     temp=head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;

//         }
//         if(head!=NULL)
//         {
//             Node *temp=head;
//             head=head->next;
//             delete temp;
//         }
// temp=head;

// while(temp!=NULL)
// {
//     cout<<temp->data<<" ";
//     temp=temp->next;
// }
// }
// deletion of last node;

//         prev->next=temp->next;
//     }
// }
// while(head)
// {
//     cout<<head->data<<" ";
//     head=head->next;
// }   
// }
// int main()
// {
//     Node *head;
//     head=NULL;
//      int arr[5]={2,4,6,8,10};
//     for(int i=0;i<5;i++)
//     {
//         if(head==NULL)
//         {
//             head=new Node(arr[i]);
//         }
//         else{
//             Node *temp;
//             temp=new Node(arr[i]);
//             temp->next=head;
//             head=temp;
//         }
//     }
// Node *temp;
// temp=head;
// while(temp!=NULL)
// {
//     cout<<temp->data<<" ";
//     temp=temp->next;
// }
// if(head!=NULL)
// {
//     //only one node is present;
//     if(head->next==NULL)
//     {
//         Node *temp=head;
//         head=NULL;
//         delete temp;
//     }
//     //edges extream points pr dhuno ya toh starting ya ending;
//     //more than 1 node is present
//     else{
//         Node *temp=head;
//         Node *prev=NULL;
//         // tmp jb tk null tk na jaye
//         while(temp->next!=NULL)
//         {  
//             prev=temp;
//             temp=temp->next;
//         }
//         prev->next=NULL;
//         delete temp;
//     }
// }
// Node *tempp=head;
//     while(tempp!=NULL)
//     {
//         cout<<tempp->data<<" ";
//         tempp=tempp->next;

//       }
// }
// deletion in between of the node
// int main()
// {
//     Node *head;
//     head=NULL;
//      int arr[5]={2,4,6,8,10};
//     for(int i=0;i<5;i++)
//     {
//         if(head==NULL)
//         {
//             head=new Node(arr[i]);
//         }
//         else{
//             Node *temp;
//             temp=new Node(arr[i]);
//             temp->next=head;
//             head=temp;
//         }
//     }
// Node *temp;
// temp=head;
// while(temp!=NULL)
// {
//     cout<<temp->data<<" ";
//     temp=temp->next;
// }
// Node *cur=head;
// Node *prec=NULL;
// int x=3;
// x--;
// if(x==1)
// {
//     Node *temp=head;
//     head=head->next;
//     delete temp;
// }
// while(x--)
// {
//     prec=cur;
//     cur=cur->next;

// }
// prec->next=cur->next;
// delete cur;
// Node *tempp=head;
//     while(tempp!=NULL)
//     {
//         cout<<tempp->data<<" ";
//         tempp=tempp->next;

//       }
// }
// gfg question //delete a node singly linkedlist
// by the help of recursion RECURSION
