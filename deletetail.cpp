#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    node*next;
    node*prev;
    int val;
    node(int val){
        this->next=NULL;
        this->prev=NULL;
        this->val=val;
    }
};
void delete_tail(node*&head,node*&tail){
    node*deletenode=tail;
    tail=tail->prev;
    delete deletenode;
    if(tail==NULL){
        head=NULL;
        return;
    }
    tail->next=NULL;
}
void print(node*head){
    node*temp=head;
    while(temp!=NULL){
   cout<<temp->val;
   temp=temp->next;
    }
}
int main(){
  node*head= new node(10);
  node*a= new node(20);
  node*tail=new node(30);
  head->next=a;
  a->next=tail;
  a->prev=head;
  tail->prev=a;
  delete_tail(head,tail);
  print(head);
  return 0;
}