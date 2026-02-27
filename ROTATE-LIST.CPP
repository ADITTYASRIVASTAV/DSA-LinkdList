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
        cout<<"enter the size..";
         cin>>n;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<n; i++){
                 cin>>arr[i];
             }
             int kth;
              cout<<"enter the kth value.. ";
              cin>>kth;

             node*head;
             head=NULL;
          head= addatlast(arr, 0 , n);  // creating linklist  by reccursion
//-----------------------------------------------------------------------------------------//

            if((head==NULL)  || (head->next==NULL))
             cout<<head->data<<" "<<head->next<<"\n";
          // count number of nodes;
          int Tnode=0;
          node*count;
          count=head;
           while(count!=NULL){
            Tnode++;
            count=count->next;
           }
        //    cout<<Tnode<<"\n";

             kth = kth%Tnode;
             if(kth==0){
                cout<<head->data<<" "<<head->next<<"\n";
             }
           Tnode=kth-Tnode;  // for rotate node

node*curr; curr=head;
node*prev; prev=NULL;
while(Tnode--){
    prev=curr;
    curr=curr->next;
}
prev->next=NULL;
node*tail; tail=curr;

// second list uske last node ne le ke jaoo
while(tail->next!=NULL){
    tail=tail->next;
}
tail->next=head;
head=curr;
cout<<head->data<<" "<<head->next<<"/n";
          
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