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
void deletenode(node*&head,int idx){
    node*temp=head;
    for(int i=1 ;i<idx;i++){
        temp=temp->next;
    }
    node*deletenode=temp->next;
    temp->next=temp->next->next;
    temp->next->prev=temp;
    delete deletenode;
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
  deletenode(head,1);
  print(head);
}
