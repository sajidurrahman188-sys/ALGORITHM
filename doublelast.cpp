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
void last(node*&head,node*&tail,int val){
    node*nn=new node(val);
    if(head==NULL){
        head=nn;
        tail=nn;
    }
    tail->next=nn;
    nn->prev=tail;
    tail=nn;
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
  last(head,tail,3);
  print(head);
}
