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
};//insertion at begining
// int main()
// {
//     Node *Head;
//     Head=NULL;
//     int arr[]={2,4,6,8};
//     for(int i=0;i<4;i++)
//     {
//         //linked list does not exist
//     if(Head==NULL)
//     {
//         Head=new Node(arr[i]);
//     }
//     //exist
//     else{
//         Node *temp;
//         temp=new Node(arr[i]);
//         temp->next=Head;
//         Head=temp;
//     }
// }
//     //print the values
//     Node*temp=Head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }
// }    
// int main()
// {
//     Node *head=NULL;
//     Node *tail=NULL;
//     int arr[5]={2,4,6,8,10};
//     for(int i=0;i<5;i++)
//     {
//         if(head==NULL)
//         {
//             head=new Node(arr[i]);
//             tail=head;
//         }
//         else{
//             // Node *tail=head;
//             // while(tail->next!=NULL)
//             // {
//             // tail=tail->next;
//             // }
//             // Node *temp=new Node(arr[i]);
//             // // tail->next=temp;  
//             // //  2 tarika
//             // tail->next=new Node(arr[i]);
//             // less time complexity
//             tail->next=new Node(arr[i]);
//             tail=tail->next;
//         }
//     }
//      Node*temp=head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
//     }

// }
//  add node at end using recurion
 // Node*temp=Head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
//}
// time complexity order of n and space also n;
 Node* create(int arr[],int index,int size)
 {
    if(index==size)
    {
        return NULL;
    }
    Node *temp;
    temp=new Node(arr[index]);
    temp->next=create(arr,index+1,size);
    return temp;
 }
// int main()
// { Node *head;
//     head=NULL;
//     int arr[4]={2,4,6,8};
//     // 2 ka address return krke dega ye isme 
//      head=create(arr,0,4);
//      Node*temp=head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
// }


// }
// node add at beggining;
// Node* create(int arr[],int index,int size,Node *prev)
// {
//     if(index==size)
//     {
//         return prev;
//     }
//     Node *temp;
//     temp=new Node(arr[index]);
//     temp->next=prev;
//     return  create(arr,index+1,size,temp);

// }
// int main()
// { Node *head;
//     head=NULL;
//     int arr[4]={2,4,6,8};
//     // 2 ka address return krke dega ye isme 
//      head=create(arr,0,4,head);
//      Node*temp=head;
//     while(temp!=NULL)
//     {
//         cout<<temp->data<<" ";
//         temp=temp->next;
// }
// }
// insertion att middle;
int main()
{
    Node *head;
    head=NULL;
    int arr[5]={2,4,6,8,10};
     head=create(arr,0,5);
    int x=3;
    int value=30;
    Node *temp=head;
    x--;
    while(x--)
    {
        temp=temp->next;
    }
     Node *temp2=new Node(value);
     temp2->next=temp->next;
     temp->next=temp2;
     temp=head;
     while(temp)
     {
        cout<<temp->data;
        temp=temp->next;
     }
}
