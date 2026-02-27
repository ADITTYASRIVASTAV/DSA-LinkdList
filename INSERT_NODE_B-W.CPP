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

     node*cheaklinklist(int arr[] , int index , int size , node*prev){
        // base case
         if(index==size){
         return prev;
         }

         node*temp;
         temp=new node(arr[index]);
         temp->next = prev;
          return cheaklinklist(arr, index+1 , size , temp);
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
                  head=NULL;
              
               head = cheaklinklist(arr , 0 , size , head);

               // insert betwwen the node
               int x=5;
                int  data=300;
                 node*temp = head;
                 x--;
                  while(x--){
                    temp= temp->next;
                  };

                 node*temp2 = new node(data);
                 temp2->next = temp->next;
                 temp->next = temp2;

// print value and address
                node*temp1;
                 temp1=head;
                 while(temp1->next!=NULL){
                     cout<<temp1->data<<"  "<<temp1->next<<"\n";
                      temp1= temp1->next;
                 }
                  if(temp1->next==NULL){
                      cout<<temp1->data<<"  "<<temp1->next<<" ";
                  }
  }