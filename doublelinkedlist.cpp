#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*next;
    node*prev;
    node(int val){
        this->val=val;
        this->prev=NULL;
        this->next=NULL;
    }
};
void printforward(node*head){
    node*temp=head;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->next;
    }
}
void printbackward(node*tail){
    node*temp=tail;
    while(temp!=NULL){
        cout<<temp->val<<" ";
        temp=temp->prev;
    }
}

int main (){
  node*head=new node(10);
  node*a=new node(20);
  node*tail=new node(30);
  head->next=a;
  a->prev=head;
  a->next=tail;
  tail->prev=a;
  printforward(head);
  printbackward(tail);
  return 0;
}