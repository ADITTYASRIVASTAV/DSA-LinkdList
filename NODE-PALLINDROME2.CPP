#include<iostream>
#include<algorithm>
#include<vector>
using namespace std;
 class node{
    public:
     int data;
      node*next;

      node(int value){
         data= value;
          next=NULL;
      }
 };

   node* addatlast(int arr[] , int index , int size){
     if(index==size)
         return NULL;

         node*temp;
         temp=new node(arr[index]);
          temp->next = addatlast(arr , index+1, size);
          return temp;  
  }
  
int main(){
  // array create
       int size;
        cout<<"emter the size..";
         cin>>size;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<size; i++){
                 cin>>arr[i];
             }
               
               // node create it is null
              node*head;
              head=NULL;

             head= addatlast(arr, 0 , size);

             // pallindrome cheaking

             if(head->next==NULL){
                cout<<"pallindrome..";
             }
             node*first; first=head;
             int count=0;
             while(first!=NULL){
                count++;
                first=first->next;              
     }
     count/=2;
     node*curr; curr=head;
     node*prev; prev=NULL;

// skip number of nodes
     while(count--){
        prev = curr;
        curr = curr->next;
     }

     prev->next=NULL;
     // reverse the second linklist current is pointing
     node*front; front=NULL;
      prev=NULL;

      // node are reverse
      while(curr){
        front=curr->next;
        curr->next=prev;
        prev=curr;
        curr=front;
      }

// prev is pointing second list
// head is pointing to first list

      node*head1; head1=head;
      node*head2; head2=prev;

      // cheaking pallindrome
      while(head1){
        if(head1->data!=head2->data){
            cout<<"not pallindrome..";
            head1=head1->next;
            head2=head2->next;
        }
        else{
            cout<<"pallindrome.. ";
        }
      }



                   node*temp1;
            temp1=head;
            while(temp1->next!=NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
                  temp1= temp1->next;
            }
             if(temp1->next==NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
             }
}