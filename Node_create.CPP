#include<iostream>
#include<algorithm>
using namespace std;
class Node{
    public:
     int data;
      Node*next;

      // constructure
       Node( int value){
         data=value;
          next=NULL;      
       }
};
 int main(){  

    // Node A1(67);  // staticly create;


    // dynamically create;
      Node*Head;
      Head=new Node(4);
      Head->next=Head;
      cout<<Head->data<<"\n";
      cout<<Head->next<<"\n";
     
 }