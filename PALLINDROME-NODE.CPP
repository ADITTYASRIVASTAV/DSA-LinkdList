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
  // array create
       int size;
        cout<<"emter the size..";
         cin>>size;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<size; i++){
                 cin>>arr[i];
             }
               
               // node create it is null
              node*head;
              head=NULL;

             head= addatlast(arr, 0 , size);

                   node*temp1;
            temp1=head;
            while(temp1->next!=NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
                  temp1= temp1->next;
            }
             if(temp1->next==NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
             }

 node*add; add=head;                
vector<int>arr1;
while(add!=NULL){
  arr1.push_back(add->data);
  add=add->next;  
}

int start=0;
int end=size-1;

  while(start<=end){
    if(arr1[start]==arr1[end]){
        cout<<"given node is pallindrome..";
        break;
    }
    else{
        cout<<"not pallindrome..";
        break;
    }
    start++;
    end--;
      }
                 
               
     
}