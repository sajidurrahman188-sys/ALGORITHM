#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*prev;
    node*next;
    node( int val){
        this->val=val;
        this->prev=NULL;
        this->next=NULL;
    }
};

void position(node*&head,int idx,int val){
     node*nn=new node(val);
     node*temp=head;
     for(int i=1;i<idx;i++){
        temp=temp->next;
     }
     nn->next=temp->next;
     temp->next->prev=nn;
     temp->next=nn;
     nn->prev=temp;
}
void print(node*head){
 node*temp=head;
 while(temp!=NULL){
    cout<<temp->val<<" ";
    temp=temp->next;
 }
}
int main(){
  node*head=new node(10);
  node*a=new node(20);
  node*tail=new node(30);
  head->next=a;
  a->next=tail;
  a->prev=head;
  tail->prev=a;
  position(head,3,2);
  print(head);
}
