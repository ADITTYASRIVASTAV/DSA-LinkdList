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

// deletba node at start;
//head =NULL;
if(head == NULL){
   cout<<"no node is present..";
}
else if(head!=NULL){
  node*temp;
  temp=head;
  head=head->next;
  delete temp;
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