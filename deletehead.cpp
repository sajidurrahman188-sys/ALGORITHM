#include<bits/stdc++.h>
using namespace std;
class node{
    public:
    int val;
    node*next;
    node*prev;
    node(int val){
        this->next=NULL;
        this->prev=NULL;
        this->val=val;
    }

};
void delete_head(node* &head ,node* &tail)
{
  node*deletenode=head;
  head=head->next;
  delete deletenode;
  if(head==NULL){
    tail=NULL;
    return;
  }
  head->prev=NULL;
}
void print (node*head){
   node*temp=head;
   while(temp!=NULL){
    cout<<temp->val;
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
    delete_head(head,tail);
    print(head);
    return 0;
}
