#include<iostream>
using namespace std;
class node{
    public:
    int data;
    node*next;
    node(int value){
     data = value;
      next = NULL;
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
      int size;
   cout<<"enter the size.. ";
    cin>>size;
     
     int arr[100];
     cout<<"enter the element of array.. ";
      for(int i=0; i<size; i++){
        cin>>arr[i];
      }

       node*head;
       head=NULL;

             head= addatlast(arr, 0 , size);

             // method --1 
            //  int count =0;
            //  node*num =head;
            //  while(num!=NULL){
            //     count++;
            //     num=num->next;
            //  }
            //  count= count/2;
            //  num= head;
            //  while(count--){
            //     num = num->next;
            //  }
            //  cout <<"middle of the node is---> "<<num->data<<" "<<num->next;


            // slow and fast pointer

            node*slow; slow=head;
            node*fast; fast=head;
            while(fast!=NULL && fast->next!=NULL){
                slow=slow->next;
                fast=fast->next->next;
            }
            cout<<"the middle node is --> "<<slow->data<<" "<<slow->next<<"\n";

               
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
// slow jump --1 step
// fast pointer jump --2 step