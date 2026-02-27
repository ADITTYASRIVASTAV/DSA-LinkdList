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
 node*addelement(int arr[] , int index , int size){
// base condition;
if(index==size){
return NULL;
}
node*temp;
temp = new node(arr[index]);
temp->next=addelement(arr , index+1 , size);
return temp;
 }
 int main(){
      int size;
        cout<<"emter the size..";
         cin>>size;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<size; i++){
                 cin>>arr[i];
             }
node*head;
head =NULL;
 head = addelement(arr , 0 , size); 

// delete node at end;
//head =NULL;
if(head == NULL){
   cout<<"no node is present..";
}
else if(head!=NULL){
// only one node is present
if(head->next==NULL){
    node*temp;
    temp =head;
    delete temp;
    head=NULL;
}
else{


  node*current;
  current=head;

node*prev;
prev=NULL;
while(current->next!=NULL){
    prev=current;
    current= current->next;
}
 delete current;
 prev->next=NULL;

}
}


 // print;
 node*print; print =head;
 while(print->next!=NULL){
cout<<print->data<<" "<<print->next<<"\n";
print=print->next;
 }            
if(print->next==NULL){
cout<<print->data<<" "<<print->next;
}
 }