#include<iostream>
#include <bits/stdc++.h>
#include<math.h>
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

int main()
{

    // node n1(3);
    // node * head = new node(33);
    node * head;
    head= NULL;


     int arr[] = { 2,4,6,8,10};

     for(int i=0; i<5; i++)
     {
         
        if(head==NULL){
            head = new node(arr[i]);
        }

        else{

            node * temp = new node(arr[i]);
            temp->next=head;
            head=temp;
        }
         

     }


      // print 
      node * temp = head;

      while(temp!=NULL){

        cout<<temp->data<<" ";
        temp =  temp->next;
        //  cout<<temp->next<<" ";
      }

     
     

return 0;
}