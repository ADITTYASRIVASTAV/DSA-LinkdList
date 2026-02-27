#include<iostream>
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
         int n;
        cout<<"emter the size..";
         cin>>n;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<n; i++){
                 cin>>arr[i];
             }

             int Kth;
             cout<<"enter the Kth element to delet..";
              cin>>Kth;

             node*head;
             head=NULL;

                head= addatlast(arr, 0 , n);  // creating linklist  
                 node*temp1;
                 temp1=head;

               // REMOVE EVERY KTH NODE;
               node*curr; curr=head;
               node*prev; prev=NULL;
               int count =1;
               if(Kth==1){
                 cout<<"NULL";
                 return NULL;
               }
               while(curr->next!=NULL){
                if(Kth=count){
                    prev->next=curr->next;
                    delete curr;
                    curr=prev->next;
                    count=1;
                }
                else{
                    prev=curr;
                    curr = curr->next;
                    count++;
                }
               }
                // return head

                 
               
               // print linklist
          
            while(temp1->next!=NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
                  temp1= temp1->next;
            }
             if(temp1->next==NULL){
                 cout<<temp1->data<<" "<<temp1->next;
             }
 }