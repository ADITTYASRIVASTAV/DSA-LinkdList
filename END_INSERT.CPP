#include<iostream>
using namespace std; 
 class node{
    public:
    int data;
     node*next;
      
      node(int value){
        data=value;
        next =NULL;
      }
 };
 int main(){
    int size;
     cout<<"enter the size.. ";
      cin>>size;
      int arr[100];
       cout<<"enter the element of array.. ";
         for(int i=0; i<size; i++){
             cin>>arr[i];
         }
    node*head;
    node*tail;
     head=tail=NULL;

      for(int i=0; i<size; i++){
         if(head==NULL){
            head= new node(arr[i]);
            tail=head;

            }
            else{
                tail->next = new node(arr[i]);
                tail = tail->next;
            }
      }

        node * temp;
        temp= head;
        while(temp->next!=NULL){
            cout<<temp->data<<" "<<temp->next<<"\n";
             temp = temp->next;
        }
        if(temp->next==NULL){
            cout<<temp->data<<" "<<temp->next<<"\n";
        }
 }