#include<iostream>
#include<algorithm>
#include<vector>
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
            node*head;
             head=NULL;
               head= addatlast(arr, 0 , n);  // creating linklist  by reccursion

                   vector<int>ans;   // to store all the data of linklist
             node*temp; temp=head;
             while(temp!=NULL){
                ans.push_back(temp->data);
                temp=temp->next;
                
             }
             
            // PRINT NODE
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