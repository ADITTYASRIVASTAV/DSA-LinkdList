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

             int Nth;
             cout<<"enter the nth element to delet..";
              cin>>Nth;

             node*head;
             head=NULL;

                head= addatlast(arr, 0 , n);  // creating linklist
              
             
                node*current; current=head;
                 node*prev; prev =NULL;
                 int count = 0;

                 // first conut  number of element in lnklist
                 node*temp; temp = head;
                 while(temp!=NULL){
                 count++;
                 temp = temp->next;
                 }
                 count= count-Nth;

                   // delet node from last..
                   if(count==0){    // edge cases
                    node*first; first=head;
                    head=head->next;
                    delete first;
                   }  
                   else{
                   while(count--){
                    prev=current;
                    current=current->next;
                   }
                 prev->next=current->next;
                delete current;
                   }
               
               // print linklist
           node*temp1;
            temp1=head;
            while(temp1->next!=NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
                  temp1= temp1->next;
            }
             if(temp1->next==NULL){
                 cout<<temp1->data<<" "<<temp1->next;
             }
 }