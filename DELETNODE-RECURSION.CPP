#include<iostream>
using namespace std;
class node{
    public:
     int data;
     node*next;

     node(int value){
         data = value;
         next=NULL;
     }
};  

 node*deletnode(node*curr , int x ){
    if(x==1){
    node*temp; temp = curr->next;
     delete curr;
     return temp;
    }
   
  curr->next = deletnode(curr->next , x-1);
  return curr;
 }

  node*printnode(int arr[] , int index , int size){
        // base condition
         if(index==size){
            return NULL;
         }
         node*temp;
         temp = new node(arr[index]);
          temp->next = printnode(arr , index+1, size);
          return temp;

     }
int main(){ 
    node*head; head=NULL;
     int size;
      cout<<"enter the value of size..";
       cin>>size;
        
     int arr[100];
      cout<<"enter the value of element..";
     for(int i=0; i<size; i++){
        cin>>arr[i];
     }

     head = printnode(arr , 0 , size );
        node*curr;
        curr=head;
        int x =1;
     curr=deletnode(curr ,x );

      // print value
       node*print;
       print=head;
       while(print->next!=0){
        cout<<print->data<<" "<<print->next<<"\n";
    print = print->next;
       }
       if(print->next==NULL){
      cout<<print->data<<" "<<print->next;
       }
}