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

 node*deletnode(node*current){
    node*temp = current->next;
     current->data= temp->data;
     current->next = temp->next;
     delete temp;
 }

 int main(){
   int size;
   cout<<"enter the value of size..";
    cin>>size;
  for(int i=1; i<=1; i++){
    int arr[100];
    cout<<"enter the value of element..";
    for(int i=0; i<size; i++){
     cin>>arr[i];
    }

    node*current;
    current->data=arr[2];
    current =  deletnode(current); 

     node*print;
     print->data=arr[i];
     while(print->next!=0){
        cout<<print->data<<" "<<print->next<<"\n";
     }
     if(print->next==NULL){
         cout<<print->data<<" "<<print->next;
     }
  }
 }