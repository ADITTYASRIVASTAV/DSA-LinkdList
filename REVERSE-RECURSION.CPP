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

// reverse linklist by recurssion...
 node*Reverse(node*curr , node*prev){
   if(curr==NULL){
    return prev;
   }

   node*future; 
   future=curr->next;
   curr->next=prev;
   return Reverse(future , curr);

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

      head = NULL;
      // for(int i=0; i<size; i++){

      
      // if(head==NULL){
      //    head= new node(192);
      // }

      // else{
      //      node*temp;
      //      temp = new node(arr[i]);
      //      temp->next = head;
      //      head= temp; 
      // }
      // }

             
        head = Reverse(head , NULL);
      
      // print data
        node*print;
        print=head;
        while(print->next!=NULL){
            cout<<print->data<<" "<<print->next<<"\n";
            print=print->next;
        }
        if(print->next==NULL){
          cout<<print->data<<" "<<print->next<<" ";
        }    

           

     
        }



 