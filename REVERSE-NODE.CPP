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
       int n;
        cout<<"emter the size..";
         cin>>n;
          int arr[100];
           cout<<"enter the element.. ";
             for(int i=0; i<n; i++){
                 cin>>arr[i];
             }
               
               // node create it is null
              node*head;
              head=NULL;

             head= addatlast(arr, 0 , n); // creating node using reccurssion

                   // print data
           node*temp1;
            temp1=head;
            while(temp1->next!=NULL){
                 cout<<temp1->data<<" "<<temp1->next<<"\n";
                  temp1= temp1->next;
            }

             if(temp1->next==NULL){
                 cout<<temp1->data<<" "<<temp1->next;
             }

            cout<<"\n"<<"\n"<<"\n";
 //  [--------------------------------------------------------------------]    

        //  node*curr; curr=head;
        //  node*prev; prev=NULL;
        //  node*futur;futur=NULL;

        //  while(curr){
        //     futur=curr->next;
        //     curr->next=prev;
        //     prev = curr;
        //     curr=futur;
        //  }      
        //      head=prev;

           // reverse linklist
          
             vector<int>ans;   // to store all the data of linklist
             node*temp; temp=head;
             while(temp!=NULL){
                ans.push_back(temp->data);
                temp=temp->next;
                
             }
             
           
             
             // creating revers linklist..
           int k = ans.size()-1;
           temp= head;
           while(temp->next!=NULL ){
            temp->data = ans[k];
             k--;
             temp = temp->next;
           }
                 
                 cout<<"reverse link list.."<<"\n"<<"\n";
                 // print data
           node*temp2;
            temp2=head;
            while(temp2->next!=NULL){
                 cout<<temp2->data<<" "<<temp2->next<<"\n";
                  temp2= temp2->next;
            }

             if(temp2->next==NULL){
                 cout<<ans[0]<<" "<<temp2->next;
             }
               
        
}