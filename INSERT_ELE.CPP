#include<iostream>
using namespace std;
 class node{
    public:
 int data;
 node*next;
  
   node(int value){
     data=value;
    next=NULL;
   }
 };
 int main(){
    //  if node is null
    node*head; head=NULL; 
     int arr[100];

      int size;
       cout<<"enter the size of array.. ";
        cin>>size;
      cout<<"entert the element.. ";
       for(int i=0; i<size; i++){
         cin>>arr[i];
       } 

        for(int i=0; i<size; i++){
             if(head==NULL){
                head= new node(arr[i]);
             }
             else{
                    node*temp;
                   temp = new node(arr[i]);
                   temp->next=head;
                   head=temp;
             }
      }

         node*temp1 = head;  
        while(temp1->next!=NULL){
            cout<<temp1->data<<"  "<<temp1->next<<"\n";
             temp1=temp1->next;   
         }
           if(temp1->next==NULL){
              cout<<temp1->data<<"  "<<temp1->next<<"\n";
          }
          
        
 }